/* CFLAGS: -O2,p --orig-mfc1 */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 no; s32 p4[3]; f32 pos[4]; f32 vol; s16 h24; s8 b26; u8 b27; s16 h28, h2A; s32 w2C, w30, p34[3]; } Lp; typedef struct { s32 no, w4, st, pC; f32 pos[4]; f32 vol; s32 p24[3]; } Pl;
extern Lp D_010F1A70[]; extern Pl D_010F18F0[]; extern s32 D_010F6BD0, D_010F18E0;
s32 func_001DAA30(s32); s32 func_001B8E10(void); s32 func_00198FA0(s32, f32, f32 *, s32); s32 func_0019BD50(s32); s32 func_0019BDF0(s32); s32 func_00199350(f32, f32 *); s32 func_00199250(f32 *); f32 func_0019BE70(s32); s32 func_002873C0(s32, s32, s32, f32, f32); s32 func_00287220(s32, s32, s32, s32);
static inline void cpv(register f32 *d, register f32 *s) {
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
}
#pragma fast_fptosi on
static inline s32 dv(f32 v) {
    return 0xFF - (s32)(255.0f * v);
}
static inline s32 de(f32 v) {
    s32 k = 255.0f * v;

    return 0xFF - k;
}
static inline s32 tr(f32 v) {
    return v;
}
static inline s32 dw(f32 v) {
    s32 k = 255.0f * v;

    k = 255 - k;
    return k;
}
static inline s32 dx(f32 v) {
    s32 k = v * 255.0f;
    s32 r = 255 - k;

    return r;
}
static inline s32 dy(f32 v) {
    s32 k = 255.0f * v;
    s32 r = 255;

    r -= k;
    return r;
}
s32 func_00198B10(s32 no, f32 vol, f32 *pos, s32 st) {
    s32 dir;
    s32 work;
    s32 ret;
    s32 dist;
    s32 i;

    if (no == 0) {
        return 0xF;
    }
    if (func_001DAA30(1)) {
        return 0x10;
    }
    if ((st & 8) && !(st & 3)) {
        ret = 0;
        for (i = 0; i < 4; i++) {
            if (no == D_010F1A70[i].no) {
                ret = 1;
                break;
            }
        }
        if (!ret) {
            for (i = 0; i < 4; i++) {
                if (D_010F1A70[i].no == 0) {
                    break;
                }
            }
        }
        D_010F1A70[i].no = no;
        D_010F1A70[i].h24 = func_001B8E10();
        if (pos) {
            cpv((f32 *)((s32)&D_010F1A70[i] + 0x10), pos);
            D_010F1A70[i].b26 = 1;
        } else {
            D_010F1A70[i].b26 = 0;
        }
        D_010F1A70[i].vol = vol;
        D_010F1A70[i].h2A = st;
        D_010F1A70[i].w2C = 0;
        D_010F1A70[i].w30 = 0;
        if (ret) {
            return func_00198FA0(no, vol, pos, st);
        }
    }
    if ((st & 3) == 1) {
        if (D_010F6BD0 > D_010F18E0) {
            work = func_0019BD50(no);
            if (work) {
                no = work;
            }
        } else {
            no = func_0019BDF0(no);
            if (no == 0) {
                return 0xF;
            }
        }
    }
    if ((st & 4) || !pos) {
        {
            s32 t = 255.0f * vol;

            dist = 255 - t;
        }
    } else {
        dist = func_00199350(vol, pos);
    }
    if (pos) {
        dir = func_00199250(pos);
    } else {
        dir = 0;
    }
    if (st & 8) {
        D_010F1A70[i].b27 = dist;
        D_010F1A70[i].h28 = dir;
    }
    if (no >= 40000) {
        ret = func_002873C0(no, dir, dist, func_0019BE70(no), 0.0f);
        if (ret != -1) {
            D_010F18F0[ret].no = no;
            D_010F18F0[ret].st = st;
            cpv((f32 *)((s32)&D_010F18F0[ret] + 0x10), pos);
            D_010F18F0[ret].vol = vol;
            D_010F18F0[ret].w4 = func_001B8E10();
            if ((st & 3) == 1) {
                D_010F18E0++;
            }
        } else {
            if ((st & 3) == 1) {
                return func_00198B10(no, vol, pos, st - (st & 3));
            }
        }
    } else {
        ret = func_00287220(no, dir, dist, 0);
        if (ret != -1) {
            ret = 0x10;
        }
    }
    return ret;
}
