/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on

extern volatile u32 D_11377BC;
extern u32 D_11377B0[];
extern f32 D_01F279A0;
extern f32 D_01F27998;
extern s8 D_1137C34[4];
extern u8 D_1137C30[4];
f32 func_1B6B60(s32);
f32 func_1B6C30(s32);
s32 func_1D1160(s32, s32);
void func_198A60(s32, f32, s32);
#define BIT(arr, n) ((arr[(n) >> 5] >> ((n) & 0x1F)) & 1)

/* fabsf as inline asm (mwcc has no abs.s intrinsic) */
#define ABS(dst, src) { dst = src; asm { abs.s dst, dst } }

void func_01F26820(void) {
    s32 n;
    s32 i;
    s32 up;
    s32 dn;

    if ((D_11377BC >> 12) & 1) {
        return;
    }
    n = 0;
    for (i = 0; i < 5; i++) {
        if (BIT(D_11377B0, i + 0x67)) {
            n += 1 << i;
        }
    }
    D_01F279A0 = func_1B6B60(1);
    D_01F27998 = func_1B6C30(1);
    {
        f32 t;
        ABS(t, D_01F279A0);
        if (t < 0.3f) {
            D_01F279A0 = 0.0f;
        }
        ABS(t, D_01F27998);
        if (t < 0.3f) {
            D_01F27998 = 0.0f;
        }
    }
    dn = 0;
    up = 0;
    {
        f32 x, y;
        ABS(x, D_01F279A0);
        ABS(y, D_01F27998);
        if (!(x < y)) {
            if (!(D_01F279A0 <= 0.0f)) {
                up = 1;
            }
            if (D_01F279A0 < 0.0f) {
                dn = 1;
            }
        } else {
            if (!(D_01F27998 <= 0.0f)) {
                dn = 1;
            }
            if (D_01F27998 < 0.0f) {
                up = 1;
            }
        }
    }
    if (up == 0 && func_1D1160(0, 0x5500500) != 0) {
        up = 1;
    }
    if (dn == 0 && func_1D1160(0, 0xAA00A00) != 0) {
        dn = 1;
    }
    if (up != 0) {
        func_198A60(0x3E87, 1.0f, 0);
        n--;
        if (n < 0) {
            n = 19;
        }
        if (D_1137C34[2] >= 0) {
            if (n == D_1137C30[3]) {
                D_11377BC |= 0x1000;
            }
        } else if (D_1137C34[1] >= 0) {
            for (i = 0; i < 4; i++) {
                D_1137C34[i] = -1;
            }
        } else if (D_1137C34[0] >= 0) {
            if (n == D_1137C30[1]) {
                D_1137C34[1] = n;
            }
        } else {
            if (n == D_1137C30[0]) {
                D_1137C34[0] = n;
            }
        }
    } else if (dn != 0) {
        func_198A60(0x3E87, 1.0f, 0);
        n++;
        if (n >= 20) {
            n = 0;
        }
        if (D_1137C34[2] >= 0) {
            for (i = 0; i < 4; i++) {
                D_1137C34[i] = -1;
            }
        } else if (D_1137C34[1] >= 0) {
            if (n == D_1137C30[2]) {
                D_1137C34[2] = n;
            }
        } else if (D_1137C34[0] >= 0) {
            for (i = 0; i < 4; i++) {
                D_1137C34[i] = -1;
            }
        } else {
            if (n == D_1137C30[0]) {
                D_1137C34[0] = n;
            }
        }
    }
    for (i = 0; i < 5; i++) {
        if (n & (1 << i)) {
            D_11377B0[(i + 0x67) >> 5] |= 1 << ((i + 0x67) & 0x1F);
        } else {
            D_11377B0[(i + 0x67) >> 5] &= ~(1 << ((i + 0x67) & 0x1F));
        }
    }
}
