/* CFLAGS: -O2,p --tu-context */
#include "jp_as_eu.h"
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { u16 name, n; s16 x4, x6, x8; s8 xA, xB; } Ai;
typedef struct { s8 p0[0x20]; f32 pos[4]; s8 p30[0x78]; f32 xA8; s8 pAC[0x170]; u16 x21C; s8 p21E[0x22]; f32 x240; } Sc;
extern u8 D_003FF7F0, D_003FFCAC, D_003FFC55; extern Sc *D_003FFC64; extern f32 D_003FFC40;
Ai *func_00120DE0(Sc *, s32); s32 func_00120B10(Sc *, s32); f32 func_00175220(f32, f32); void func_00113C10(f32 *, f32, f32, f32, f32);
#define PI 3.1415927f
#define WRAP(a) ((a) > PI ? (a) - 2.0f * PI : (a) < -PI ? 2.0f * PI + (a) : (a))
static inline f32 lenxz(register f32 *a) {
    register f32 r;
    asm {
        .set noreorder
        lwc1 r, 0(a)
        lwc1 f8, 8(a)
        mula.s r, r
        madd.s r, f8, f8
        sqrt.s r, r
        V2001A(, nop; nop)
        .set reorder
    }
    return r;
}
static inline s32 arm(Sc *p, s32 k) {
    Ai *a = func_00120DE0(p, k);
    s16 f = func_00120B10(p, k);

    switch (a->name) {
    case 0xCB: V2001(case 0x526F:, )
        return f <= 5 ? 0 : 1;
    case 0x12D:
        return f <= 2 ? 0 : 1;
    case 0xD1: case 0xD2: V2001(case 0x5275: case 0x5276:, ) case 0x130:
        return 0;
    default:
        return 1;
    }
}
/* the last double user before this function in the original file; dropped after compiling (mwcc_post.py) */
static f64 tu_context(f64 a, f64 b) { return a + b; }
void func_0010AB10(Sc *p) {
    Ai *a_info;
    s16 frame;
    f32 pos[4];
    f32 tmp[4];

    D_003FFC40 = 0.0f;
    if (D_003FFC64 && D_003FF7F0 >= 0x1A && D_003FF7F0 <= 0x1C) {
#ifdef VERSION_2001
        if (D_003FFCAC < 5) {
#else
        switch (D_003FFCAC) {
        case 1: case 2: case 3: case 9:
#endif
            if (arm(p, 1)) {
                pos[0] = D_003FFC64->pos[0];
                pos[2] = D_003FFC64->pos[2];
                pos[1] = D_003FFC64->xA8;
                tmp[0] = pos[0] - p->pos[0];
                tmp[1] = pos[1] - (-800.0 + p->pos[1]);
                tmp[2] = pos[2] - p->pos[2];
                D_003FFC40 = -func_00175220(lenxz(tmp), tmp[1]);
                D_003FFC40 = WRAP(D_003FFC40);
            }
#ifndef VERSION_2001
            break;
#endif
        }
    }
    if (D_003FFCAC == 3) {
        if (D_003FF7F0 == 0x1A && p->x21C < 10) {
            D_003FFC40 = 0.0f;
        } else {
#ifdef VERSION_2001
            {
#ifdef VERSION_PAL
                f32 a = -0.8f;
                f32 b = 0.8f;
                f32 c = 30.0f;
#else
                f32 c = 30.0f;
                f32 a = -0.8f;
                f32 b = 0.8f;
#endif
                func_00113C10(&p->x240, D_003FFC40, a, b, c);
            }
#else
            func_00113C10(&p->x240, D_003FFC40, -0.8f, 0.8f, 30.0f);
#endif
        }
    } else {
#ifdef VERSION_2001
        {
                f32 a = -1.0f;
                f32 b = 1.0f;
                f32 c = 30.0f;
                func_00113C10(&p->x240, D_003FFC40, a, b, c);
            }
#else
        func_00113C10(&p->x240, D_003FFC40, -1.0f, 1.0f, 30.0f);
#endif
    }
    if (D_003FFCAC == 2) {
        if (D_003FFC40 > 0.2f) {
            D_003FFC55 = 2;
        } else if (D_003FFC40 < -0.5f) {
            D_003FFC55 = 0;
        } else {
            D_003FFC55 = 1;
        }
    }
}
