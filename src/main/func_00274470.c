/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 x, y, z, w; } V; typedef struct { s8 p0[0x24]; f32 x24; } Sb; typedef struct { Sb *x0; u16 x4; } Ob; f32 func_00276440(void);
void func_00274470(Ob *p, s32 id, V *v, f32 *r) {
    switch (id) {
    case 0:
        return;
    case 3:
        if (p->x4 == 0x107) {
            *r = 2500.0f;
        } else if (p->x4 == 0x103) {
            *r = 2480.0f;
        }
        v->x = 2000.0f;
        v->y = -10000.0f;
        v->z = 2000.0f;
        v->w = 1.0f;
        if (func_00276440() > 2500.0f) {
            if (p->x4 == 0x107) {
                *r += 20.0f;
            } else {
                *r += 10.0f;
            }
        }
        break;
    case 4:
        if (p->x4 == 0x107) {
            *r = 2480.0f;
        } else if (p->x4 == 0x103) {
            *r = 2450.0f;
        }
        v->x = 2000.0f;
        v->z = 2000.0f;
        v->y = -10000.0f;
        v->w = 1.0f;
        break;
    case 0x15:
    case 0x16:
        if (p->x4 == 0x106) {
            *r = 2.99e+03f;
        }
        break;
    case 0x48:
    case 0x49:
    case 0x4A:
    case 0x4B:
        v->x = v->z = 0.0f;
        break;
    case 0x58:
        v->x = 0.0f;
        v->y = -10000.0f;
        v->z = 0.0f;
        *r = -15995.0f;
        break;
    case 0x5A:
        if (p->x4 == 0x104) {
            *r = 320.0f + p->x0->x24;
        } else {
            *r = 520.0f + p->x0->x24;
        }
        v->x = 0.0f;
        v->y = -10000.0f;
        v->z = 0.0f;
        break;
    case 0x5B:
        if (p->x4 == 0x109) {
            *r = -16295.0f;
            v->x = 0.0f;
            v->y = -20000.0f;
            v->z = 0.0f;
        }
        break;
    case 0x5C:
        if (p->x4 == 0x106) {
            *r = 3009.0f;
        } else {
            *r = 3009.0f;
        }
        v->x = 0.0f;
        v->y = -10000.0f;
        v->z = 1000.0f;
        v->w = 1.0f;
        break;
    case 0x5E:
    case 0x60:
        v->x = 0.0f;
        v->y = -10000.0f;
        v->z = 0.0f;
        *r = -15995.0f;
        break;
#ifndef VERSION_2001
    case 0x69:
        *r = 2005.0f;
#endif
        v->x = 0.0f;
        v->y = -10000.0f;
        v->z = 0.0f;
        v->w = 1.0f;
        break;
    }
}
