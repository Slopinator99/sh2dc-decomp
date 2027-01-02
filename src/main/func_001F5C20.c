/* CFLAGS: -O2,p */
/* optionKeySwapBits: a name of ours, the original name is not known */
/* One file: optionKeySwapBits is static, and func_001F5C70 keeps its arguments in registers across the calls to it. */
#include "types.h"

static void optionKeySwapBits(u32 *a, volatile u32 *b, s32 c) {
    u32 aa;
    u32 m;
    u32 k;
    u32 bb;

    bb = *b;
    aa = *a;
    m = aa ^ 0xFFFFFFFF;
    k = bb & m;
    if (c == 0 || k != 0) {
        *b = *b & m;
    } else {
        *a = aa & (bb ^ 0xFFFFFFFF);
    }
}
extern u32 D_011C1810, D_011C17EC, D_011C17F0, D_011C17F4, D_011C17FC, D_011C1808, D_011C1804, D_011C1800, D_011C180C, D_011C1814, D_011C1818;
void func_001F5C70(s32 n, u32 *p) {
    if (n != 3) {
        optionKeySwapBits(p, &D_011C1810, 1);
    }
    if (n != 4) {
        optionKeySwapBits(p, &D_011C17EC, 1);
    }
    if (n != 5) {
        optionKeySwapBits(p, &D_011C17F0, 1);
    }
    if (n != 6) {
        optionKeySwapBits(p, &D_011C17F4, 1);
    }
    if (n != 7) {
        optionKeySwapBits(p, &D_011C17FC, 0);
    }
    if (n != 8) {
        optionKeySwapBits(p, &D_011C1808, 0);
    }
    if (n != 9) {
        optionKeySwapBits(p, &D_011C1804, 1);
    }
    if (n != 10) {
        optionKeySwapBits(p, &D_011C1800, 0);
    }
    if (n != 11) {
        optionKeySwapBits(p, &D_011C180C, 1);
    }
    if (n != 12) {
        optionKeySwapBits(p, &D_011C1814, 0);
    }
    if (n != 13) {
        optionKeySwapBits(p, &D_011C1818, 0);
    }
}
