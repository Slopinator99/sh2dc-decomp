/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p0[0x10]; s16 kind; s8 p12[0xE]; f32 x, y, z; s8 p2C[0x104]; u16 x130; } Sc; typedef struct { f32 f[4]; f32 a[4]; f32 b[4]; } Col; typedef struct { f32 v[V2001(10, 8)][2][4]; } __attribute__((aligned(16))) Tb;
extern Tb D_002D1B50; extern Sc *D_003FF780; extern u8 D_003FFCAC, D_003FF7F0, D_003FFCB7, D_003FF7E4; extern s8 D_003FFCB6;
void func_001092D0(Col *mov, Col *atk, f32 *mov_z, f32 *atk_z) {
    s32 wep = D_003FFCAC - 1;
    Tb tb = D_002D1B50;

    atk->a[3] = 1.0f;
    mov->a[3] = 1.0f;
    atk->a[0] = 0.0f;
    mov->b[0] = 0.0f;
    atk->a[2] = 0.0f;
    mov->b[2] = 0.0f;
    mov->a[0] = atk->a[0] = D_003FF780->x;
    mov->a[1] = -50.0f + D_003FF780->y;
    atk->a[1] = D_003FF780->y;
    mov->a[2] = atk->a[2] = D_003FF780->z;
    mov->b[1] = -850.0f + D_003FF780->y;
    atk->b[1] = -900.0f + D_003FF780->y;
#ifndef VERSION_2001
    if (D_003FF780->kind == 0x10E) {
        mov->b[3] = 150.0f;
        atk->b[3] = 125.0f;
    } else
#endif
    {
        mov->b[3] = 175.0f;
        atk->b[3] = 149.99998f;
    }
    *mov_z = 25.0f;
    *atk_z = 25.0f;
    switch (D_003FF7F0) {
    case 0x19:
        if (D_003FFCB7 != 0) {
            switch (D_003FF780->x130) {
            case V2001(0x36, 0x30):
            case V2001(0x3D, 0x37):
                mov->b[3] = 0.0f;
                break;
            default:
                mov->b[3] = 375.0f;
                break;
            }
        }
        break;
    case 0x1A:
        mov->b[3] = 500.0f * tb.v[wep][0][0];
        *mov_z = 500.0f * tb.v[wep][0][1];
        atk->b[3] = 500.0f * tb.v[wep][0][2];
        *atk_z = 500.0f * tb.v[wep][0][3];
        if (D_003FFCAC == 1 && D_003FFCB6 == 1) {
            *mov_z = 115.0f;
            mov->b[3] = 275.0f;
        }
#ifndef VERSION_2001
        if (D_003FFCAC == 9 && D_003FFCB6 == 1) {
            *mov_z = 115.0f;
            mov->b[3] = 275.0f;
        }
#endif
        if (D_003FFCAC == 8) {
            if (D_003FFCB6 == 0) {
                *mov_z = 50.0f;
                *atk_z = 0.0f;
                mov->b[3] = 265.0f;
            } else {
                *mov_z = -50.0f;
                *atk_z = -75.0f;
                mov->b[3] = 265.0f;
            }
        }
        break;
    case 0x1C:
        mov->b[3] = 500.0f * tb.v[wep][1][0];
        *mov_z = 500.0f * tb.v[wep][1][1];
        atk->b[3] = 500.0f * tb.v[wep][1][2];
        *atk_z = 500.0f * tb.v[wep][1][3];
        break;
    }
    if (D_003FF7E4 == 2) {
#ifndef VERSION_2001
        if (D_003FF780->kind == 0x10E) {
            mov->b[3] = 150.0f;
            atk->b[3] = 125.0f;
        } else
#endif
        {
            mov->b[3] = 175.0f;
            atk->b[3] = 149.99998f;
        }
    }
}
