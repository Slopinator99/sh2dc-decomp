/* CFLAGS: -O2,p --orig-mfc1 */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
extern u64 *D_0116A564; extern u16 D_011699FE, D_011699FC, D_01169A04; extern s16 D_01169A0E; extern s32 D_0116A568, D_0116A56C, D_0116A570; extern f32 D_0116A560;
void func_001C18F0(void);
#pragma fast_fptosi on
static inline u64 xyz(s32 z, s32 y, s32 x) {
    u64 r;
    asm {
        pextlh r, y, x
        pextlw r, z, r
    }
    return r;
}
void func_001C3540(void) {
    u64 *p;
    s32 x0, y0, x1, y1, z, a;
    p = D_0116A564;
    if (D_01169A0E == 0) {
        x0 = 0x7C80;
    } else {
        x0 = 0x8380;
    }
    x0 += D_0116A568;
    x1 = x0 + (D_011699FE / 2 + 4) * 16;
    x0 -= (D_011699FE / 2 + 4) * 16;
    y0 = PAL((D_011699FC + 1) * 16 - -D_0116A56C, D_0116A56C + (PAL_Y(D_011699FC) + 1) * 16);
    y1 = PAL((D_01169A04 + 1) * 16 - -D_0116A56C, D_0116A56C + (PAL_Y(D_01169A04) + 1) * 16);
    z = D_0116A570;
    func_001C18F0();
    if (D_0116A560 > 0.5f) {
        a = 64.0f * ((1.0f - D_0116A560) / 0.5f);
    } else {
        a = 64.0f * (D_0116A560 / 0.5f);
    }
    *p++ = 0x1023400000008003LL;
    *p++ = 0xE;
    *p++ = 0x44;
    *p++ = 0x42;
    *p++ = 0x30000;
    *p++ = 0x47;
    *p++ = 0;
    *p++ = 0x49;
    *p++ = 0x3400000000008001LL;
    *p++ = 0x551;
    *p++ = ((s64)(a + 0x10) << 24) | 0xC02010;
    *p++ = xyz(z, y0, x0);
    *p++ = xyz(z, y1, x1);
    *p++ = 0;
    D_0116A564 = p;
}
