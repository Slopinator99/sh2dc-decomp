/* Runs original PS2 code (main processor, its FPU, MMI and VU0 in macro mode) for the tests in this folder.
   Not a full emulator: no interrupts, hardware registers, TLB or VU micro programs. An instruction it does not know stops the run. */
#include <string.h>
#include "ee_emu.h"

u8 emu_ram[EMU_RAM_SIZE] __attribute__((aligned(16)));
u8 emu_spr[0x4000] __attribute__((aligned(16)));
Ee ee;

static u8 *mem(u32 a) {
    if (a >= 0x70000000 && a < 0x70004000) return emu_spr + (a & 0x3FFF);
    a &= 0x1FFFFFFF;
    if (a < EMU_RAM_SIZE - 16) return emu_ram + a;
    if (!ee.fault) ee.fault = 2, ee.fault_info = a;
    return emu_ram;
}
#define M8(a) (*(u8 *)mem(a))
#define M16(a) (*(u16 *)mem(a))
#define M32(a) (*(u32 *)mem(a))
#define M64(a) (*(u64 *)mem(a))

/* ---- PS2 floats: no infinity, no NaN, no denormals, results cut off instead of rounded ---- */
static double in(u32 b) {
    union { u64 i; double d; } u;
    u32 e = (b >> 23) & 0xFF;
    if (e == 0) { u.i = (u64)(b >> 31) << 63; return u.d; }
    u.i = ((u64)(b >> 31) << 63) | ((u64)(e - 127 + 1023) << 52) | ((u64)(b & 0x7FFFFF) << 29);
    return u.d;
}
static u32 out(double d) {
    union { u64 i; double d; } u;
    s32 e;
    u.d = d;
    e = (s32)((u.i >> 52) & 0x7FF) - 1023 + 127;
    if (e <= 0) return (u32)(u.i >> 63) << 31;
    if (e > 255) return ((u32)(u.i >> 63) << 31) | 0x7FFFFFFF;
    return ((u32)(u.i >> 63) << 31) | ((u32)e << 23) | (u32)((u.i >> 29) & 0x7FFFFF);
}
static u32 fadd(u32 a, u32 b) { return out(in(a) + in(b)); }
static u32 fsub(u32 a, u32 b) { return out(in(a) - in(b)); }
static u32 fmul(u32 a, u32 b) { return out(in(a) * in(b)); }
static double dsqrt(double x) { __asm__("sqrtsd %1, %0" : "=x"(x) : "x"(x)); return x; }
static u32 fdiv(u32 a, u32 b) {
    if (!(b & 0x7F800000)) return ((a ^ b) & 0x80000000) | 0x7FFFFFFF;
    return out(in(a) / in(b));
}
static u32 fsqrt(u32 a) { return out(dsqrt(in(a & 0x7FFFFFFF))); }
static s32 fcmpkey(u32 a) { return (a & 0x80000000) ? -(s32)(a & 0x7FFFFFFF) : (s32)a; }
static u32 fmaxb(u32 a, u32 b) { return fcmpkey(a) >= fcmpkey(b) ? a : b; }
static u32 fminb(u32 a, u32 b) { return fcmpkey(a) <= fcmpkey(b) ? a : b; }
static u32 ftoi(u32 a, double k) {
    double d = in(a) * k;
    if (d >= 2147483647.0) return 0x7FFFFFFF;
    if (d <= -2147483648.0) return 0x80000000;
    return (u32)(s32)d;
}
static u32 itof(u32 a, double k) { return out((double)(s32)a * k); }

u32 ps2_add(u32 a, u32 b) { return fadd(a, b); }
u32 ps2_sub(u32 a, u32 b) { return fsub(a, b); }
u32 ps2_mul(u32 a, u32 b) { return fmul(a, b); }
u32 ps2_div(u32 a, u32 b) { return fdiv(a, b); }
u32 ps2_sqrt(u32 a) { return fsqrt(a); }
u32 ps2_max(u32 a, u32 b) { return fmaxb(a, b); }
u32 ps2_min(u32 a, u32 b) { return fminb(a, b); }
u32 ps2_toint(u32 a) { return ftoi(a, 1.0); }
u32 ps2_fromint(u32 a) { return itof(a, 1.0); }
int ps2_less(u32 a, u32 b) { return in(a) < in(b); }

/* ---- VU0 macro mode ---- */
static u32 mac;
static void flag(int c, u32 r) {
    int n = 3 - c;
    mac &= ~(0x1111 << n);
    if (!(r & 0x7FFFFFFF)) mac |= 1 << n;
    if (r >> 31) mac |= 0x10 << n;
}
static void flags_done(u32 dest) {
    u32 s = 0;
    int c;
    for (c = 0; c < 4; c++)
        if (!(dest & (8 >> c))) mac &= ~(0x1111 << (3 - c));
    if (mac & 0xF) s |= 1;
    if (mac & 0xF0) s |= 2;
    ee.vi[17] = mac;
    ee.vi[16] = (ee.vi[16] & ~0xF) | s | (s << 6);
}
/* division flags: 0 / 0 or root of a negative number, x / 0 */
static void divflag(int invalid, int zero) {
    u32 f = (invalid ? 0x10 : 0) | (zero ? 0x20 : 0);
    ee.vi[16] = (ee.vi[16] & ~0x30) | f | f << 6;
}
static void setv(int r, int c, u32 x) {
    if (r) ee.vf[r].w[c] = x;
}
static void micro(u32 at);
static void cop2(u32 op) {
    u32 dest = (op >> 21) & 15, ft = (op >> 16) & 31, fs = (op >> 11) & 31, fd = (op >> 6) & 31, f = op & 63;
    Q s = ee.vf[fs], t = ee.vf[ft], r;
    int c, kind, acc = 0, to;
    u32 x;
    if (f >= 0x3C) {
        f = ((op >> 4) & 0x7C) | (op & 3);
        acc = 1;
        switch (f) {
            case 0x10: case 0x11: case 0x12: case 0x13: {
                static const double K[4] = {1.0, 1.0 / 16, 1.0 / 4096, 1.0 / 32768};
                for (c = 0; c < 4; c++) if (dest & (8 >> c)) setv(ft, c, itof(s.w[c], K[f & 3]));
                return;
            }
            case 0x14: case 0x15: case 0x16: case 0x17: {
                static const double K[4] = {1.0, 16.0, 4096.0, 32768.0};
                for (c = 0; c < 4; c++) if (dest & (8 >> c)) setv(ft, c, ftoi(s.w[c], K[f & 3]));
                return;
            }
            case 0x1D: for (c = 0; c < 4; c++) if (dest & (8 >> c)) setv(ft, c, s.w[c] & 0x7FFFFFFF); return;
            case 0x1F: {
                double w = in(t.w[3] & 0x7FFFFFFF);
                x = 0;
                for (c = 0; c < 3; c++) {
                    if (in(s.w[c]) > w) x |= 1 << (2 * c);
                    if (in(s.w[c]) < -w) x |= 2 << (2 * c);
                }
                ee.vi[18] = ((ee.vi[18] << 6) | x) & 0xFFFFFF;
                return;
            }
            case 0x2E: /* opmula */
                ee.acc.w[0] = fmul(s.w[1], t.w[2]); ee.acc.w[1] = fmul(s.w[2], t.w[0]); ee.acc.w[2] = fmul(s.w[0], t.w[1]);
                for (c = 0; c < 3; c++) flag(c, ee.acc.w[c]);
                flags_done(14);
                return;
            case 0x2F: return;
            case 0x30: for (c = 0; c < 4; c++) if (dest & (8 >> c)) setv(ft, c, s.w[c]); return;
            case 0x31: for (c = 0; c < 4; c++) if (dest & (8 >> c)) setv(ft, c, s.w[(c + 1) & 3]); return;
            case 0x38: x = t.w[(op >> 23) & 3] & 0x7F800000; c = (s.w[(op >> 21) & 3] & 0x7F800000) != 0; divflag(!x && !c, !x && c); ee.vi[22] = fdiv(s.w[(op >> 21) & 3], t.w[(op >> 23) & 3]); return;
            case 0x39: divflag(t.w[(op >> 23) & 3] >> 31, 0); ee.vi[22] = fsqrt(t.w[(op >> 23) & 3]); return;
            case 0x3A: ee.vi[22] = fdiv(s.w[(op >> 21) & 3], fsqrt(t.w[(op >> 23) & 3])); return;
            case 0x3B: return;
            case 0x3C: if (ft & 15) ee.vi[ft & 15] = s.w[(op >> 21) & 3] & 0xFFFF; return;
            case 0x3D: for (c = 0; c < 4; c++) if (dest & (8 >> c)) setv(ft, c, (u32)(s32)(s16)ee.vi[fs & 15]); return;
            case 0x40: case 0x41: {
                x = ee.vi[20] & 0x7FFFFF;
                if (f == 0x40) x = ((x << 1) ^ (((x >> 4) ^ (x >> 22)) & 1)) & 0x7FFFFF;
                ee.vi[20] = x | 0x3F800000;
                for (c = 0; c < 4; c++) if (dest & (8 >> c)) setv(ft, c, ee.vi[20]);
                return;
            }
            case 0x42: ee.vi[20] = 0x3F800000 | (s.w[(op >> 21) & 3] & 0x7FFFFF); return;
            case 0x43: ee.vi[20] = 0x3F800000 | ((ee.vi[20] ^ s.w[(op >> 21) & 3]) & 0x7FFFFF); return;
        }
    } else {
        switch (f) {
            case 0x30: if (fd & 15) ee.vi[fd & 15] = (ee.vi[fs & 15] + ee.vi[ft & 15]) & 0xFFFF; return;
            case 0x31: if (fd & 15) ee.vi[fd & 15] = (ee.vi[fs & 15] - ee.vi[ft & 15]) & 0xFFFF; return;
            case 0x34: if (fd & 15) ee.vi[fd & 15] = ee.vi[fs & 15] & ee.vi[ft & 15]; return;
            case 0x35: if (fd & 15) ee.vi[fd & 15] = ee.vi[fs & 15] | ee.vi[ft & 15]; return;
            case 0x38: micro((op >> 6) & 0x7FFF); return;
            case 0x2E: /* opmsub */
                r.w[0] = fsub(ee.acc.w[0], fmul(s.w[1], t.w[2])); r.w[1] = fsub(ee.acc.w[1], fmul(s.w[2], t.w[0]));
                r.w[2] = fsub(ee.acc.w[2], fmul(s.w[0], t.w[1]));
                for (c = 0; c < 3; c++) { setv(fd, c, r.w[c]); flag(c, r.w[c]); }
                flags_done(14);
                return;
        }
    }
    /* add, sub, madd, msub, max, min, mul with a vector, one component, q or i; into a register or the accumulator */
    if (f < 0x1C) {
        kind = (f >> 2);
        for (c = 0; c < 4; c++) r.w[c] = t.w[f & 3];
        if (acc && (kind == 4 || kind == 5)) goto bad;
    } else {
        static const u8 K[0x30 - 0x1C] = {6, 4, 6, 5, 0, 2, 0, 2, 1, 3, 1, 3, 0, 2, 6, 4, 1, 3, 9, 5};
        if (f >= 0x30) goto bad;
        kind = K[f - 0x1C];
        x = f == 0x1D || f == 0x1E || f == 0x1F || f == 0x22 || f == 0x23 || f == 0x26 || f == 0x27 ? ee.vi[21] : ee.vi[22];
        if (f >= 0x28) r = t;
        else for (c = 0; c < 4; c++) r.w[c] = x;
        if (kind == 9) goto bad;
    }
    to = fd;
    for (c = 0; c < 4; c++) {
        u32 a = s.w[c], b = r.w[c];
        if (!(dest & (8 >> c))) continue;
        switch (kind) {
            case 0: x = fadd(a, b); break;
            case 1: x = fsub(a, b); break;
            case 2: x = fadd(ee.acc.w[c], fmul(a, b)); break;
            case 3: x = fsub(ee.acc.w[c], fmul(a, b)); break;
            case 4: x = fmaxb(a, b); break;
            case 5: x = fminb(a, b); break;
            default: x = fmul(a, b); break;
        }
        if (acc) ee.acc.w[c] = x;
        else setv(to, c, x);
        if (kind != 4 && kind != 5) flag(c, x);
    }
    if (kind != 4 && kind != 5) flags_done(dest);
    return;
bad:
    ee.fault = 1;
    ee.fault_info = op;
}

/* ---- MMI, the 128-bit integer instructions ---- */
static s32 sat16(s32 x) { return x > 32767 ? 32767 : x < -32768 ? -32768 : x; }
static s32 sat32(s64 x) { return x > 2147483647LL ? 2147483647 : x < -2147483647LL - 1 ? (s32)0x80000000 : (s32)x; }
static void mmi(u32 op) {
    u32 rs = (op >> 21) & 31, rt = (op >> 16) & 31, rd = (op >> 11) & 31, sa = (op >> 6) & 31, f = op & 63;
    Q s = ee.r[rs], t = ee.r[rt], d = {{0, 0, 0, 0}};
    int i;
#define H(x, i) ((s16)(x).h[i])
#define EACH(n, e) for (i = 0; i < n; i++) { e; } break
    switch (f) {
        case 0x10: d.d[0] = ee.hi.d[1]; goto lo64;
        case 0x12: d.d[0] = ee.lo.d[1]; goto lo64;
        case 0x11: ee.hi.d[1] = s.d[0]; return;
        case 0x13: ee.lo.d[1] = s.d[0]; return;
        case 0x18: case 0x19: {
            u64 p = f == 0x18 ? (u64)((s64)(s32)s.w[0] * (s32)t.w[0]) : (u64)s.w[0] * t.w[0];
            ee.lo.d[1] = (u64)(s64)(s32)p; ee.hi.d[1] = (u64)(s64)(s32)(p >> 32);
            d.d[0] = ee.lo.d[1];
            goto lo64;
        }
        case 0x34: EACH(8, d.h[i] = t.h[i] << (sa & 15));
        case 0x36: EACH(8, d.h[i] = t.h[i] >> (sa & 15));
        case 0x37: EACH(8, d.h[i] = (u16)(H(t, i) >> (sa & 15)));
        case 0x3C: EACH(4, d.w[i] = t.w[i] << sa);
        case 0x3E: EACH(4, d.w[i] = t.w[i] >> sa);
        case 0x3F: EACH(4, d.w[i] = (u32)((s32)t.w[i] >> sa));
        case 0x30:
            switch (sa) {
                case 0: d.w[0] = ee.lo.w[0]; d.w[1] = ee.hi.w[0]; d.w[2] = ee.lo.w[2]; d.w[3] = ee.hi.w[2]; break;
                case 1: d.w[0] = ee.lo.w[1]; d.w[1] = ee.hi.w[1]; d.w[2] = ee.lo.w[3]; d.w[3] = ee.hi.w[3]; break;
                case 3: d.h[0] = ee.lo.h[0]; d.h[1] = ee.lo.h[2]; d.h[2] = ee.hi.h[0]; d.h[3] = ee.hi.h[2];
                        d.h[4] = ee.lo.h[4]; d.h[5] = ee.lo.h[6]; d.h[6] = ee.hi.h[4]; d.h[7] = ee.hi.h[6]; break;
                case 4: d.h[0] = sat16((s32)ee.lo.w[0]); d.h[1] = sat16((s32)ee.lo.w[1]); d.h[2] = sat16((s32)ee.hi.w[0]); d.h[3] = sat16((s32)ee.hi.w[1]);
                        d.h[4] = sat16((s32)ee.lo.w[2]); d.h[5] = sat16((s32)ee.lo.w[3]); d.h[6] = sat16((s32)ee.hi.w[2]); d.h[7] = sat16((s32)ee.hi.w[3]); break;
                default: goto bad;
            }
            break;
        case 0x08:
            switch (sa) {
                case 0x00: EACH(4, d.w[i] = s.w[i] + t.w[i]);
                case 0x01: EACH(4, d.w[i] = s.w[i] - t.w[i]);
                case 0x02: EACH(4, d.w[i] = (s32)s.w[i] > (s32)t.w[i] ? ~0u : 0);
                case 0x03: EACH(4, d.w[i] = (s32)s.w[i] > (s32)t.w[i] ? s.w[i] : t.w[i]);
                case 0x04: EACH(8, d.h[i] = s.h[i] + t.h[i]);
                case 0x05: EACH(8, d.h[i] = s.h[i] - t.h[i]);
                case 0x06: EACH(8, d.h[i] = H(s, i) > H(t, i) ? 0xFFFF : 0);
                case 0x07: EACH(8, d.h[i] = H(s, i) > H(t, i) ? s.h[i] : t.h[i]);
                case 0x08: EACH(16, d.b[i] = s.b[i] + t.b[i]);
                case 0x09: EACH(16, d.b[i] = s.b[i] - t.b[i]);
                case 0x10: EACH(4, d.w[i] = (u32)sat32((s64)(s32)s.w[i] + (s32)t.w[i]));
                case 0x11: EACH(4, d.w[i] = (u32)sat32((s64)(s32)s.w[i] - (s32)t.w[i]));
                case 0x12: d.w[0] = t.w[0]; d.w[1] = s.w[0]; d.w[2] = t.w[1]; d.w[3] = s.w[1]; break;
                case 0x13: d.w[0] = t.w[0]; d.w[1] = t.w[2]; d.w[2] = s.w[0]; d.w[3] = s.w[2]; break;
                case 0x14: EACH(8, d.h[i] = (u16)sat16(H(s, i) + H(t, i)));
                case 0x15: EACH(8, d.h[i] = (u16)sat16(H(s, i) - H(t, i)));
                case 0x16: EACH(4, d.h[2 * i] = t.h[i]; d.h[2 * i + 1] = s.h[i]);
                case 0x17: EACH(4, d.h[i] = t.h[2 * i]; d.h[i + 4] = s.h[2 * i]);
                case 0x1A: EACH(8, d.b[2 * i] = t.b[i]; d.b[2 * i + 1] = s.b[i]);
                case 0x1B: EACH(8, d.b[i] = t.b[2 * i]; d.b[i + 8] = s.b[2 * i]);
                default: goto bad;
            }
            break;
        case 0x28:
            switch (sa) {
                case 0x01: EACH(4, d.w[i] = (s32)t.w[i] < 0 ? -t.w[i] : t.w[i]);
                case 0x02: EACH(4, d.w[i] = s.w[i] == t.w[i] ? ~0u : 0);
                case 0x03: EACH(4, d.w[i] = (s32)s.w[i] < (s32)t.w[i] ? s.w[i] : t.w[i]);
                case 0x07: EACH(8, d.h[i] = H(s, i) < H(t, i) ? s.h[i] : t.h[i]);
                case 0x12: d.w[0] = t.w[2]; d.w[1] = s.w[2]; d.w[2] = t.w[3]; d.w[3] = s.w[3]; break;
                case 0x16: EACH(4, d.h[2 * i] = t.h[i + 4]; d.h[2 * i + 1] = s.h[i + 4]);
                case 0x18: EACH(16, int x = s.b[i] + t.b[i]; d.b[i] = x > 255 ? 255 : x);
                case 0x19: EACH(16, int x = s.b[i] - t.b[i]; d.b[i] = x < 0 ? 0 : x);
                case 0x1A: EACH(8, d.b[2 * i] = t.b[i + 8]; d.b[2 * i + 1] = s.b[i + 8]);
                case 0x1B: EACH(16, int x = i + (int)ee.sa; d.b[i] = x < 16 ? t.b[x] : s.b[x - 16]);
                default: goto bad;
            }
            break;
        case 0x09:
            switch (sa) {
                case 0x08: d = ee.hi; break;
                case 0x09: d = ee.lo; break;
                case 0x0A: EACH(4, d.h[2 * i] = t.h[i]; d.h[2 * i + 1] = s.h[i + 4]);
                case 0x0E: d.d[0] = t.d[0]; d.d[1] = s.d[0]; break;
                case 0x10: case 0x1C: {
                    static const u8 W[8] = {0, 1, 0, 1, 2, 3, 2, 3};
                    for (i = 0; i < 8; i++) {
                        u32 *p = (i & 2) ? &ee.hi.w[W[i]] : &ee.lo.w[W[i]];
                        *p = (sa == 0x10 ? *p : 0) + (u32)(H(s, i) * H(t, i));
                    }
                    d.w[0] = ee.lo.w[0]; d.w[1] = ee.hi.w[0]; d.w[2] = ee.lo.w[2]; d.w[3] = ee.hi.w[2];
                    break;
                }
                case 0x11: case 0x15:
                    for (i = 0; i < 4; i++) {
                        s32 a = H(s, 2 * i + 1) * H(t, 2 * i + 1), b = H(s, 2 * i) * H(t, 2 * i);
                        u32 *p = (i & 1) ? &ee.hi.w[i & 2] : &ee.lo.w[i & 2];
                        p[0] = (u32)(sa == 0x11 ? a + b : a - b);
                        p[1] = sa == 0x11 ? (u32)a : ~(u32)a;
                        d.w[i] = p[0];
                    }
                    break;
                case 0x12: d.d[0] = s.d[0] & t.d[0]; d.d[1] = s.d[1] & t.d[1]; break;
                case 0x13: d.d[0] = s.d[0] ^ t.d[0]; d.d[1] = s.d[1] ^ t.d[1]; break;
                case 0x1A: d = t; d.h[0] = t.h[2]; d.h[2] = t.h[0]; d.h[4] = t.h[6]; d.h[6] = t.h[4]; break;
                case 0x1B: EACH(4, d.h[i] = t.h[3 - i]; d.h[i + 4] = t.h[7 - i]);
                case 0x1E: d = t; d.w[0] = t.w[2]; d.w[2] = t.w[0]; break;
                case 0x1F: d.w[0] = t.w[1]; d.w[1] = t.w[2]; d.w[2] = t.w[0]; d.w[3] = t.w[3]; break;
                default: goto bad;
            }
            break;
        case 0x29:
            switch (sa) {
                case 0x08: ee.hi = s; return;
                case 0x09: ee.lo = s; return;
                case 0x0A: EACH(4, d.h[2 * i] = t.h[2 * i]; d.h[2 * i + 1] = s.h[2 * i]);
                case 0x0E: d.d[0] = s.d[1]; d.d[1] = t.d[1]; break;
                case 0x12: d.d[0] = s.d[0] | t.d[0]; d.d[1] = s.d[1] | t.d[1]; break;
                case 0x13: d.d[0] = ~(s.d[0] | t.d[0]); d.d[1] = ~(s.d[1] | t.d[1]); break;
                case 0x1A: d = t; d.h[1] = t.h[2]; d.h[2] = t.h[1]; d.h[5] = t.h[6]; d.h[6] = t.h[5]; break;
                case 0x1B: EACH(4, d.h[i] = t.h[0]; d.h[i + 4] = t.h[4]);
                case 0x1E: d = t; d.w[1] = t.w[2]; d.w[2] = t.w[1]; break;
                default: goto bad;
            }
            break;
        default: goto bad;
    }
    if (rd) ee.r[rd] = d;
    return;
lo64:
    if (rd) ee.r[rd].d[0] = d.d[0];
    return;
bad:
    ee.fault = 1;
    ee.fault_info = op;
}

static int cond;
static void cop1(u32 op) {
    u32 fmt = (op >> 21) & 31, t = (op >> 16) & 31, s = (op >> 11) & 31, d = (op >> 6) & 31, a = ee.f[s], b = ee.f[t];
    if (fmt == 0) { if (t) ee.r[t].d[0] = (u64)(s64)(s32)ee.f[s]; return; }
    if (fmt == 4) { ee.f[s] = ee.r[t].w[0]; return; }
    if (fmt == 2) { if (t) ee.r[t].d[0] = 0; return; }
    if (fmt == 6) return;
    if (fmt == 20 && (op & 63) == 0x20) { ee.f[d] = itof(a, 1.0); return; }
    if (fmt == 16)
        switch (op & 63) {
            case 0x00: ee.f[d] = fadd(a, b); return;
            case 0x01: ee.f[d] = fsub(a, b); return;
            case 0x02: ee.f[d] = fmul(a, b); return;
            case 0x03: ee.f[d] = fdiv(a, b); return;
            case 0x04: ee.f[d] = fsqrt(b); return;
            case 0x05: ee.f[d] = a & 0x7FFFFFFF; return;
            case 0x06: ee.f[d] = a; return;
            case 0x07: ee.f[d] = a ^ 0x80000000; return;
            case 0x16: ee.f[d] = fdiv(a, fsqrt(b)); return;
            case 0x18: ee.facc = fadd(a, b); return;
            case 0x19: ee.facc = fsub(a, b); return;
            case 0x1A: ee.facc = fmul(a, b); return;
            case 0x1C: ee.f[d] = fadd(ee.facc, fmul(a, b)); return;
            case 0x1D: ee.f[d] = fsub(ee.facc, fmul(a, b)); return;
            case 0x1E: ee.facc = fadd(ee.facc, fmul(a, b)); return;
            case 0x1F: ee.facc = fsub(ee.facc, fmul(a, b)); return;
            case 0x0D: case 0x24: ee.f[d] = ftoi(a, 1.0); return;
            case 0x28: ee.f[d] = fmaxb(a, b); return;
            case 0x29: ee.f[d] = fminb(a, b); return;
            case 0x30: cond = 0; return;
            case 0x32: cond = in(a) == in(b); return;
            case 0x34: cond = in(a) < in(b); return;
            case 0x36: cond = in(a) <= in(b); return;
        }
    ee.fault = 1;
    ee.fault_info = op;
}

/* one instruction; returns 1 if it is a branch that is taken (target in *to), 2 for a likely branch not taken */
static int step(u32 pc, u32 *to) {
    u32 op = M32(pc), rs = (op >> 21) & 31, rt = (op >> 16) & 31, rd = (op >> 11) & 31, sa = (op >> 6) & 31;
    u64 s = ee.r[rs].d[0], t = ee.r[rt].d[0], x;
    s64 im = (s16)op;
    u32 a = (u32)s + (u32)im;
    int c, n;
#define RD(v) do { x = (v); if (rd) ee.r[rd].d[0] = x; return 0; } while (0)
#define RT(v) do { x = (v); if (rt) ee.r[rt].d[0] = x; return 0; } while (0)
#define SX(v) ((u64)(s64)(s32)(v))
#define BR(cnd, likely) do { if (cnd) { *to = pc + 4 + ((s32)im << 2); return 1; } return (likely) ? 2 : 0; } while (0)
    switch (op >> 26) {
        case 0x00:
            switch (op & 63) {
                case 0x00: RD(SX((u32)t << sa));
                case 0x02: RD(SX((u32)t >> sa));
                case 0x03: RD(SX((s32)t >> sa));
                case 0x04: RD(SX((u32)t << (s & 31)));
                case 0x06: RD(SX((u32)t >> (s & 31)));
                case 0x07: RD(SX((s32)t >> (s & 31)));
                case 0x08: *to = (u32)s; return 1;
                case 0x09: if (rd) ee.r[rd].d[0] = SX(pc + 8); *to = (u32)s; return 1;
                case 0x0A: if (!t && rd) ee.r[rd].d[0] = s; return 0;
                case 0x0B: if (t && rd) ee.r[rd].d[0] = s; return 0;
                case 0x0F: return 0;
                case 0x10: RD(ee.hi.d[0]);
                case 0x11: ee.hi.d[0] = s; return 0;
                case 0x12: RD(ee.lo.d[0]);
                case 0x13: ee.lo.d[0] = s; return 0;
                case 0x14: RD(t << (s & 63));
                case 0x16: RD(t >> (s & 63));
                case 0x17: RD((u64)((s64)t >> (s & 63)));
                case 0x18: case 0x19:
                    x = (op & 1) ? (u64)(u32)s * (u32)t : (u64)((s64)(s32)s * (s32)t);
                    ee.lo.d[0] = SX(x); ee.hi.d[0] = SX(x >> 32);
                    if (rd) ee.r[rd].d[0] = ee.lo.d[0];
                    return 0;
                case 0x1A:
                    if (!(u32)t) { ee.lo.d[0] = (s32)s < 0 ? 1 : ~0ull; ee.hi.d[0] = SX(s); }
                    else if ((u32)s == 0x80000000 && (u32)t == ~0u) { ee.lo.d[0] = SX(s); ee.hi.d[0] = 0; }
                    else { ee.lo.d[0] = SX((s32)s / (s32)t); ee.hi.d[0] = SX((s32)s % (s32)t); }
                    return 0;
                case 0x1B:
                    if (!(u32)t) { ee.lo.d[0] = ~0ull; ee.hi.d[0] = SX(s); }
                    else { ee.lo.d[0] = SX((u32)s / (u32)t); ee.hi.d[0] = SX((u32)s % (u32)t); }
                    return 0;
                case 0x20: case 0x21: RD(SX((u32)s + (u32)t));
                case 0x22: case 0x23: RD(SX((u32)s - (u32)t));
                case 0x24: RD(s & t);
                case 0x25: RD(s | t);
                case 0x26: RD(s ^ t);
                case 0x27: RD(~(s | t));
                case 0x28: RD(ee.sa);
                case 0x29: ee.sa = (u32)s & 15; return 0;
                case 0x2A: RD((s64)s < (s64)t);
                case 0x2B: RD(s < t);
                case 0x2C: case 0x2D: RD(s + t);
                case 0x2E: case 0x2F: RD(s - t);
                case 0x38: RD(t << sa);
                case 0x3A: RD(t >> sa);
                case 0x3B: RD((u64)((s64)t >> sa));
                case 0x3C: RD(t << (sa + 32));
                case 0x3E: RD(t >> (sa + 32));
                case 0x3F: RD((u64)((s64)t >> (sa + 32)));
            }
            break;
        case 0x01:
            switch (rt) {
                case 0: case 2: BR((s64)s < 0, rt & 2);
                case 1: case 3: BR((s64)s >= 0, rt & 2);
                case 16: case 17: ee.r[31].d[0] = SX(pc + 8); BR((rt & 1) ? (s64)s >= 0 : (s64)s < 0, 0);
                case 24: ee.sa = ((u32)s ^ (u32)im) & 15; return 0;
                case 25: ee.sa = (((u32)s ^ (u32)im) & 7) * 2; return 0;
            }
            break;
        case 0x02: case 0x03:
            if (op >> 26 == 3) ee.r[31].d[0] = SX(pc + 8);
            *to = (pc & 0xF0000000) | ((op & 0x3FFFFFF) << 2);
            return 1;
        case 0x04: BR(s == t, 0);
        case 0x05: BR(s != t, 0);
        case 0x06: BR((s64)s <= 0, 0);
        case 0x07: BR((s64)s > 0, 0);
        case 0x14: BR(s == t, 1);
        case 0x15: BR(s != t, 1);
        case 0x16: BR((s64)s <= 0, 1);
        case 0x17: BR((s64)s > 0, 1);
        case 0x08: case 0x09: RT(SX((u32)s + (u32)im));
        case 0x0A: RT((s64)s < im);
        case 0x0B: RT(s < (u64)im);
        case 0x0C: RT(s & (u16)op);
        case 0x0D: RT(s | (u16)op);
        case 0x0E: RT(s ^ (u16)op);
        case 0x0F: RT(SX(op << 16));
        case 0x18: case 0x19: RT(s + (u64)im);
        case 0x10: return 0; /* kernel side: di, ei, status */
        case 0x11:
            if (rs == 8) BR(cond == (int)(rt & 1), rt & 2);
            cop1(op);
            return 0;
        case 0x12:
            if (rs == 1) { if (rt) ee.r[rt] = ee.vf[rd]; return 0; }
            if (rs == 5) { if (rd) ee.vf[rd] = ee.r[rt]; return 0; }
            if (rs == 2) RT(SX(ee.vi[rd]));
            if (rs == 6) { if (rd == 16) ee.vi[16] = (ee.vi[16] & 0x3F) | ((u32)t & 0xFC0); else if (rd) ee.vi[rd] = (u32)t; return 0; }
            if (rs >= 16) { cop2(op); return 0; }
            break;
        case 0x1C: mmi(op); return 0;
        case 0x1E: a &= ~15u; if (rt) ee.r[rt] = *(Q *)mem(a); return 0;
        case 0x1F: a &= ~15u; *(Q *)mem(a) = ee.r[rt]; return 0;
        case 0x36: a &= ~15u; if (rt) ee.vf[rt] = *(Q *)mem(a); return 0;
        case 0x3E: a &= ~15u; *(Q *)mem(a) = ee.vf[rt]; return 0;
        case 0x20: RT((u64)(s64)(s8)M8(a));
        case 0x21: RT((u64)(s64)(s16)M16(a));
        case 0x23: RT(SX(M32(a)));
        case 0x24: RT(M8(a));
        case 0x25: RT(M16(a));
        case 0x27: RT(M32(a));
        case 0x37: RT(M64(a));
        case 0x28: M8(a) = (u8)t; return 0;
        case 0x29: M16(a) = (u16)t; return 0;
        case 0x2B: M32(a) = (u32)t; return 0;
        case 0x3F: M64(a) = t; return 0;
        case 0x31: ee.f[rt] = M32(a); return 0;
        case 0x39: M32(a) = ee.f[rt]; return 0;
        case 0x1A: n = a & 7; x = M64(a & ~7u); RT(n == 7 ? x : (t & (~0ull >> (8 * (n + 1)))) | (x << (8 * (7 - n))));
        case 0x1B: n = a & 7; x = M64(a & ~7u); RT(n == 0 ? x : (t & ~(~0ull >> (8 * n))) | (x >> (8 * n)));
        case 0x2C: n = a & 7; for (c = 0; c <= n; c++) M8((a & ~7u) + c) = (u8)(t >> (8 * (7 - n + c))); return 0;
        case 0x2D: n = a & 7; for (c = n; c < 8; c++) M8((a & ~7u) + c) = (u8)(t >> (8 * (c - n))); return 0;
        case 0x2F: case 0x33: return 0; /* cache, pref */
    }
    ee.fault = 1;
    ee.fault_info = op;
    return 0;
}

/* runs from `pc` until the function returns; 0 if all went well */
/* A program of the vector unit: two instructions at a time. Only the few lower instructions that the game's own program uses.
 * The result flags of an upper instruction can be read 4 steps later. */
u32 emu_micro;
static void micro(u32 at) {
    u32 hist[4], up, lo, i, end = 0;
    for (i = 0; i < 4; i++) hist[i] = mac;
    for (i = 0; i < 1000 && end < 2; i++) {
        memcpy(&lo, emu_ram + emu_micro + 8 * (at + i), 4);
        memcpy(&up, emu_ram + emu_micro + 8 * (at + i) + 4, 4);
        if (up >> 31 || (up >> 27 & 7)) break;
        if (up >> 30 & 1) end = 1;
        else if (end) end = 2;
        if (lo != 0x8000033C) {
            u32 t = lo >> 16 & 15, s = lo >> 11 & 15, d = lo >> 6 & 15, v;
            if (lo >> 25 == 0x08) v = ee.vi[s] + ((lo & 0x7FF) | (lo >> 10 & 0x7800));
            else if (lo >> 25 == 0x1A) v = hist[i & 3] & ee.vi[s];
            else if (lo >> 25 == 0x40 && (lo & 63) == 0x34) { v = ee.vi[s] & ee.vi[t]; t = d; }
            else break;
            if (t) ee.vi[t] = v & 0xFFFF;
        }
        cop2(0x4A000000 | (up & 0x1FFFFFF));
        hist[i & 3] = mac;
        if (ee.fault) return;
    }
    if (end < 2) { ee.fault = 1; ee.fault_info = up; }
}

int emu_run(u32 pc, u32 limit) {
    u32 to, t2;
    ee.fault = 0;
    ee.r[31].d[0] = EMU_RETURN;
    ee.vf[0].w[0] = ee.vf[0].w[1] = ee.vf[0].w[2] = 0;
    ee.vf[0].w[3] = 0x3F800000;
    while (pc != EMU_RETURN) {
        int k = step(pc, &to);
        if (ee.fault) goto stop;
        if (k == 1) {
            step(pc + 4, &t2);
            pc = pc + 4;
            if (ee.fault) goto stop;
            pc = to;
        } else
            pc += k == 2 ? 8 : 4;
        ee.count++;
        if (--limit == 0) { ee.fault = 3; goto stop; }
    }
    return 0;
stop:
    ee.fault_pc = pc;
    return ee.fault;
}
