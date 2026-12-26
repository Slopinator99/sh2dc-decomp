/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
extern char D_01148FC0[]; extern s16 D_011699EC, D_01169A0C, D_01169084, D_01169082; extern s32 D_01169F14; extern u32 D_0116906C; extern u16 *D_01169F18;
void func_001C1830(s32); u16 func_001BEF10(u16 **, s32);
void func_001C4140(void) {
    u32 wm;
    s32 o1, o2, o3;
    D_011699EC = 0;
    if (*(s32 *)(D_01148FC0 + (o1 = 0x200AC)) & 1) {
        D_01169F14 = 0;
        return;
    }
    func_001C1830(0);
    D_0116906C &= ~8;
    D_01169F14 = *(s32 *)(D_01148FC0 + (o2 = 0x20F58));
    wm = func_001BEF10(&D_01169F18, 0);
    if (D_01169A0C) {
        D_01169084 = 4;
        D_01169082 = -1;
    } else {
        *(s16 *)(D_01148FC0 + (o3 = 0x200C4)) = wm >> 12;
        if ((D_01169084 & 7) == 1 || (D_01169084 & 7) == 0) {
            D_01169082 = -1;
        } else {
            D_01169082 = (wm & 0xFFF) * PAL(60, 50) / 60;
        }
    }
    D_0116906C |= 2;
}
