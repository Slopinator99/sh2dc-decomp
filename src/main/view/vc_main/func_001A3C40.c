/* CFLAGS: -O2,p */
/* RODATA: 0x003C3750 */
#include "saigo_as_2001.h"
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p0[8]; u16 f8; s8 pA[0x42]; f32 x4C[4]; s8 p5C[0x14]; f32 x70[4]; s8 p80[0x28]; f32 xA8[4]; s8 pB8[8]; f32 xC0[4]; s8 pD0[0x84]; f32 x154; s8 p158[0x78]; f32 x1D0; s8 p1D4[0xA85C]; f32 *xAA30; } W;
f32 func_00175220(f32, f32); f32 func_00175200(f32 *); f32 func_001751B0(f32); f32 func_00206960(void); s32 func_002C1C60(f32); s32 func_001A5E00(void *, s32, s32, s32, s32); extern s8 D_002E2AB0[];
#ifdef VERSION_2001
static inline void vsub(register f32 *b, register f32 *a, register f32 *d) {
    asm {
        lqc2 vf4, 0(a)
        lqc2 vf5, 0(b)
        vsub.xyz vf4, vf4, vf5
        sqc2 vf4, 0(d)
    }
}
#else
static inline void vsub(register f32 *b, register f32 *a, register f32 *d) {
    asm {
        .set noreorder
        lqc2 vf4, 0(a)
        lqc2 vf5, 0(b)
        vsub.xyz vf4, vf4, vf5
        sqc2 vf4, 0(d)
        .set reorder
    }
}
#endif
static inline void clr(register f32 *d) {
    asm {
        sq zero, 0(d)
    }
}
static inline void clrv(register f32 *d) {
    asm {
        sqc2 vf0, 0(d)
    }
}
static inline f32 lenxz(register f32 *v) {
    register f32 r;
    asm {
        .set noreorder
        lwc1 r, 0(v)
        lwc1 f8, 8(v)
        mula.s r, r
        madd.s r, f8, f8
        sqrt.s r, r
        V2001(, nop)
        .set reorder
    }
    return r;
}
static inline f32 fabs_(register f32 x) {
    asm {
        abs.s x, x
    }
    return x;
}
static inline f32 fl(register f32 x) {
    asm {
        .set noreorder
        lui t5, 0x7F80
        mfc1 t7, x
        lui t6, 0x3780
        and t7, t7, t5
        slt t7, t7, t6
        bnel t7, zero, L1
        mtc1 zero, x
    L1:
        .set reorder
    }
    return x;
}
static inline f32 clampf(f32 v, f32 lo, f32 hi) {
    return v < lo ? lo : (v > hi ? hi : v);
}
static inline f32 absf(f32 x) {
    if (x < 0.0f) {
        x *= -1.0f;
    }
    return x;
}
void func_001A3C40(f32 *ang, u8 type, W *w) {
    f32 v[4];
    f32 ax;
    f32 ay;
    f32 nx;
    f32 sta;
    f32 end;
    f32 os;
    f32 oe;
    f32 spd;

    vsub(w->x70, w->xC0, v);
    if (w->f8 & 2) {
        clr(ang);
        return;
    }
    switch (type) {
    case 0:
    case 2:
    case 3:
    case 4:
    case 5:
    default:
        clr(ang);
        return;
    case 1:
        break;
    }
    ax = func_00175220(lenxz(v), -v[1]);
    ay = func_00175200(v);
    sta = w->xAA30[28];
    end = w->xAA30[29];
    os = func_001751B0(ay - sta);
    oe = func_001751B0(ay - end);
    if (os >= 0.0f && oe <= 0.0f) {
        ay = ay;
    } else {
        if (fabs_(os) < fabs_(oe)) {
            ay = sta;
        } else {
            ay = end;
        }
    }
    if (w->f8 & 8) {
        ay = ay;
    } else {
        if (fl(w->x1D0) && fabs_(ax) < 1.3089969f) {
            ay = func_001751B0(ay - w->x154);
            spd = 2.0943952f * func_00206960();
            ay = clampf(ay, -spd, spd);
            ay += w->x154;
        } else {
            ay = w->x154;
        }
    }
    nx = func_001A5E00(D_002E2AB0, 5, func_002C1C60(4096.0f * absf(ax)), 0, 0x1921) / 4096.0f;
    nx = clampf(nx, 0.0f, 1.5707964f);
    if (ax < 0.0f) {
        nx *= -1.0f;
    }
    clrv(ang);
    ang[0] = nx;
    ang[1] = ay;
}
