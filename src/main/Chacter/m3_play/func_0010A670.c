/* CFLAGS: -O2,p */
#include "jp_as_eu.h"
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { u16 name, n; s16 x4, x6, x8; u8 uA; } Ai;
typedef struct Sc { u16 x0, x2; s32 x4; s8 p8[8]; s16 id; s8 p12[0xE]; f32 pos[4], rx, roty; s8 p38[0x6C]; f32 xA4; s8 pA8[0x68]; f32 x110[4], x120[4]; u16 x130, x132; s8 p134[4]; f32 x138, x13C; s32 x140; s8 p144[0x1C]; struct Sc *x160; s8 p164[0xCC]; f32 x230, x234; s8 p238[0x18]; f32 x250, x254; s8 p258[0x60]; Ai *x2B8; } Sc;
extern u8 D_003FF7F0, D_003FFCAC; extern s8 D_003FFCB6; extern Sc *D_003FFC64, *D_003FFC68; extern f32 D_003FFC30, D_003FFC34, D_003FFBF0; extern volatile f32 D_003FFBEC;
s32 func_001137E0(void); f32 func_00175220(f32, f32); void func_00113C10(f32 *, f32, f32, f32, f32);
#define PI 3.1415927f
#define WRAP(a) ((a) > PI ? (a) - 2.0f * PI : (a) < -PI ? 2.0f * PI + (a) : (a))
static inline void cpv(register f32 *d, register f32 *s) {
    asm {
        .set noreorder
        lq t7, 0(s)
        sq t7, 0(d)
        .set reorder
    }
}
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
static inline void get_pos(register f32 *d, register void *s) {
    asm {
        lq t7, 0x20(s)
        sq t7, 0(d)
    }
}
#endif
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
static inline f32 m8(f32 x) {
    return 0.8f * x;
}
void func_0010A670(Sc *p) {
    s32 on;
    f32 pos[4];
    f32 tmp[4];

    switch (D_003FF7F0) {
    case 1: case 2: case 0x18: case 0x19: case 0x1D: case 0x15:
        on = 0;
        break;
    case 0x1F:
        switch (p->x2B8->name) {
        case 0x4E23: case 0x4E22:
            on = 0;
            break;
        default:
            on = 1;
            break;
        }
        break;
    default:
        on = 1;
        break;
    }
    if (on) {
        if (func_001137E0() == 0) {
            if (D_003FFC68 != 0 V2001S(, && D_003FFCAC != 4, )) {
#ifdef VERSION_2001
                if (D_003FFC64 != 0) {
                    get_pos(pos, D_003FFC64);
                    pos[1] = D_003FFC64->xA4;
                } else {
#else
                if (D_003FFC64 != 0) {
                    if (D_003FFCAC != 4) {
                        V2001A(cpv(pos, D_003FFC64->pos), get_pos(pos, D_003FFC64));
                        pos[1] = D_003FFC64->xA4;
                    } else {
                        on = 0;
                        goto end;
                    }
                } else {
#endif
                    if (D_003FFCB6 == -1) {
                        V2001A(cpv(pos, D_003FFC68->pos), get_pos(pos, D_003FFC68));
                        pos[1] = D_003FFC68->xA4;
                    } else {
                        on = 0;
                        goto end;
                    }
                }
                tmp[0] = pos[0] - p->pos[0];
                tmp[1] = pos[1] - p->xA4;
                tmp[2] = pos[2] - p->pos[2];
                D_003FFC34 = func_00175220(tmp[2], tmp[0]) - p->roty;
                D_003FFC30 = -func_00175220(lenxz(tmp), tmp[1]);
                D_003FFC30 = WRAP(D_003FFC30);
                D_003FFC34 = WRAP(D_003FFC34);
            } else {
                on = 0;
            }
        } else {
            switch (D_003FF7F0) {
            case 0x1A: case 0x1C:
                on = 0;
                break;
            default:
                D_003FFC34 = 0.8f * D_003FFBEC;
                if (0.8f * D_003FFBEC < 0.0f) {
                    D_003FFC30 = -0.5f * D_003FFBF0;
                } else {
                    D_003FFC30 = -0.4f * D_003FFBF0;
                }
                break;
            }
        }
    }
end:
    if (on == 0) {
        D_003FFC34 = 0.0f;
        D_003FFC30 = 0.0f;
    }
#ifndef VERSION_2001
    func_00113C10(&p->x230, D_003FFC30, -0.4f, 0.5f, 20.0f);
#elif defined(VERSION_PAL)
    {
        f32 b = 0.5f;
        f32 a = -0.4f;
        f32 c = 20.0f;
        func_00113C10(&p->x230, D_003FFC30, a, b, c);
    }
#else
    {
        f32 b = 0.5f;
        f32 c = 20.0f;
        f32 a = -0.4f;
        func_00113C10(&p->x230, D_003FFC30, a, b, c);
    }
#endif
#ifndef VERSION_2001
    func_00113C10(&p->x234, D_003FFC34, -0.8f, 0.8f, 20.0f);
#elif defined(VERSION_PAL)
    {
        f32 a = -0.8f;
        f32 b = 0.8f;
        f32 c = 20.0f;
        func_00113C10(&p->x234, D_003FFC34, a, b, c);
    }
#else
    {
        f32 a = -0.8f;
        f32 b = 0.8f;
        f32 c = 20.0f;
        func_00113C10(&p->x234, D_003FFC34, a, b, c);
    }
#endif
    p->x250 = 0.2f * p->x230;
    p->x254 = 0.2f * p->x234;
}
