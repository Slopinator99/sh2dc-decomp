/* CFLAGS: -O1,p */
#include "types.h"

int func_198B10(int sd_no, float volume, float* pos, int status);
extern f32 D_01F27D10;

static inline void se(s32 id, f32 v, void *p, s32 n) {
    func_198B10(id, v, p, n);
}
f32 func_1757A0(void);

void func_01F26720(void) {
    void *p;

    if (!((*(volatile u32 *)0x011377FC >> 10) & 1)) {
        func_198B10(0x2742, 0.0f, 0, 8);
        *(f32 *)0x01F28118 = func_1757A0();
        *(f32 *)0x01F28120 = func_1757A0();
        *(s32 *)0x01F28128 = 0;
    }
    if (((*(volatile u32 *)0x011377B0 >> 12) & 1) && !((*(volatile u32 *)0x011377B4 >> 6) & 1) &&
        !((*(volatile u32 *)0x011377FC >> 10) & 1)) {
        func_198B10(0x4268, 1.0f, &D_01F27D10, 8);
    }
}
