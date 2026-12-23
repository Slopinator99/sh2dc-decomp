/* CFLAGS: -O2,p */
/* One file: func_001F5C20 is static, and func_001F5C70 keeps its arguments in registers across the calls to it. */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
static void func_001F5C20(u32 *a, volatile u32 *b, s32 c) {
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
        func_001F5C20(p, &D_011C1810, 1);
    }
    if (n != 4) {
        func_001F5C20(p, &D_011C17EC, 1);
    }
    if (n != 5) {
        func_001F5C20(p, &D_011C17F0, 1);
    }
    if (n != 6) {
        func_001F5C20(p, &D_011C17F4, 1);
    }
    if (n != 7) {
        func_001F5C20(p, &D_011C17FC, 0);
    }
    if (n != 8) {
        func_001F5C20(p, &D_011C1808, 0);
    }
    if (n != 9) {
        func_001F5C20(p, &D_011C1804, 1);
    }
    if (n != 10) {
        func_001F5C20(p, &D_011C1800, 0);
    }
    if (n != 11) {
        func_001F5C20(p, &D_011C180C, 1);
    }
    if (n != 12) {
        func_001F5C20(p, &D_011C1814, 0);
    }
    if (n != 13) {
        func_001F5C20(p, &D_011C1818, 0);
    }
}
