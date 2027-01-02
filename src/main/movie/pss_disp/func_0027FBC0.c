/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
extern s8 *D_01222F00; extern volatile s32 D_01222F20;
void sceGsSetHalfOffset(void *, s32, s32, s16); void sceGsSwapDBuff(void *, s32); void sceGsSyncPath(s32, s32);
#define UNC(p) ((void *)(((u32)(p) & 0x0FFFFFFF) | 0x20000000))
void pssDispClear(void) {
    sceGsSetHalfOffset((D_01222F20 & 1) ? UNC(D_01222F00 + 0x13A10) : UNC(D_01222F00 + 0x13920), 0x800, 0x800, D_01222F20 ^ 1);
    sceGsSwapDBuff(D_01222F00 + 0x138C0, 0);
    sceGsSyncPath(0, 0);
}
