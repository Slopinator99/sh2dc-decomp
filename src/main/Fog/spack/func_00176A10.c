/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
extern u64 *D_0064D80C; extern volatile u32 D_0064D7F4; extern u32 D_0064D7F0, D_0064D7F8, D_0064D7E8, D_0064D834; extern s32 D_0064D7EC;
void func_001772A0(s32); void func_001771D0(void); u64 *func_00176B80(void);
u64 *func_00176A10(void) {
    u64 *top;
    u64 *p;
    u32 m;
    u32 i;
    u32 n;

    func_001772A0(0);
    func_001771D0();
    top = func_00176B80();
    if (top) {
        p = D_0064D80C;
        p[0] = 0x70000002;
        p[1] = 0x5000000200000000ULL;
        p[2] = 0x1000000000008001ULL;
        p[3] = 0xE;
        p[4] = 0;
        p[5] = 0x3F;
        D_0064D80C = p + 6;
    } else {
        top = D_0064D80C;
        top[0] = 0x70000000;
        top[1] = 0;
        D_0064D80C = top + 2;
        top = (u64 *)((u32)top & 0x0FFFFFFF);
        D_0064D834 = (u32)top;
        return top;
    }
    if (V2001(D_0064D7F4, (m = D_0064D7F4)) != -1) {
        D_0064D7F0 = V2001(D_0064D7F4, m);
        n = (D_0064D7F8 - D_0064D7F4) / D_0064D7E8;
        for (i = 0, m = 1; m < n && i < 32; i++) {
            m <<= 1;
        }
        D_0064D7EC = i;
    }
    top = (u64 *)((u32)top & 0x0FFFFFFF);
    D_0064D834 = (u32)top;
    return top;
}
