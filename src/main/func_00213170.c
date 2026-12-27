/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x138]; f32 x138, x13C; s8 p140[0x24]; f32 x164, x168, x16C; } P;
typedef struct E_ { s8 b0, b1, b2, b3, b4, b5, b6, b7, b8, p9[0x17]; P *x20; s8 p24[0x2C]; f32 x50; s8 p54[0x74]; struct E_ *xC8; } E;
void func_001453F0(E *); void func_00213F80(E *); s32 func_001453B0(E *); s32 func_00145DC0(void); s32 func_00145F90(E *); s32 func_00145410(E *); void func_00212D50(E *);
s32 func_00213170(E *e) {
    s32 k = e->b8;

    if ((u32)(k - V2001(0x37, 0x31)) < 2) {
        func_001453F0(e);
        return 0;
    }
    if (!(e->b4 == 2 && ((u32)(k - 12) <= 1 || (u32)(k - 1) <= 1))) {
        func_00213F80(e);
    }
    e->x20->x13C = 0.0f;
    if (e->b4 != 2) {
        e->x50 -= e->x20->x138;
        if (e->x50 < 0.0f) {
            e->x50 = 0.0f;
        }
        func_001453F0(e);
    } else {
        if (func_001453B0(e) && func_00145DC0() == 2) {
            e->x20->x164 = 0.0f;
        }
        if (func_00145F90(e)) {
            e->x20->x138 *= 1.5f;
        }
        if (k == 6) {
            e->x20->x138 *= 1.5f;
        }
        if ((u32)(k - 0x11) < 2) {
            e->x20->x138 *= 5.0f;
        }
        if (k == 0xE || k == 0x11) {
            e->x50 = 0.0f;
        }
        if ((e->x20->x164 -= e->x20->x138) < 0.0f) {
            e->x50 = 0.0f;
            if (k >= 0x13 && k < 0x17) {
                e->x20->x164 *= 0.5f;
            }
            if ((e->xC8->x20->x164 += 0.75f * e->x20->x164) < 0.0f) {
                e->xC8->x20->x164 = 0.0f;
            }
            e->xC8->x20->x16C = 100.0f * (e->xC8->x20->x164 / e->xC8->x20->x168);
            e->x20->x164 = 0.0f;
        }
        e->x50 -= e->x20->x138;
        if (e->x50 < 0.0f) {
            e->x50 = 0.0f;
        }
        func_001453F0(e);
        e->x20->x16C = 100.0f * (e->x20->x164 / e->x20->x168);
        if (!((u32)(k - 12) <= 1) && !((u32)(k - 1) <= 1) && e->x50 <= 0.0f) {
            e->b2 = 8;
            e->b3 = 0;
            return 1;
        }
        if (func_00145410(e) && func_00145410(e->xC8) && e->b2 < 8 && e->xC8->b2 < 8) {
            func_00212D50(e);
            return 1;
        }
    }
    return 0;
}
