/* CFLAGS: -O1,p */
#include "types.h"

int SeCallPos(int sd_no, float volume, float* pos, int status);
extern f32 D_01F27D10;

static inline void se(s32 id, f32 v, void *p, s32 n) {
    SeCallPos(id, v, p, n);
}
f32 shRandF(void);

void func_01F26720(void) {
    void *p;

    if (!((*(volatile u32 *)0x011377FC >> 10) & 1)) {
        SeCallPos(0x2742, 0.0f, 0, 8);
        *(f32 *)0x01F28118 = shRandF();
        *(f32 *)0x01F28120 = shRandF();
        *(s32 *)0x01F28128 = 0;
    }
    if (((*(volatile u32 *)0x011377B0 >> 12) & 1) && !((*(volatile u32 *)0x011377B4 >> 6) & 1) &&
        !((*(volatile u32 *)0x011377FC >> 10) & 1)) {
        SeCallPos(0x4268, 1.0f, &D_01F27D10, 8);
    }
}
