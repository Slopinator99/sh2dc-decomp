/* init_PS2 (src/sh2gfw_all_sysinit.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"

s32 sceGsResetGraph();
s32 sceGsResetPath();
void sceGsPutIMR(u64);
s32 sceVpu0Reset();
typedef int u128 __attribute__((mode(TI)));
extern u128 D_002D6ED0;

void init_PS2(void) {
    sceGsResetPath();
    sceGsResetGraph(0, 1, PAL(2, 3), 0);
    sceVpu0Reset();
    *(volatile s32 *)0x10000010 = 0x83;
    *(volatile s32 *)0x10000810 = 0x83;
    D_002D6ED0 = 0;
    *(volatile u64 *)0x12001080 = 0;
    sceGsPutIMR(~0x100ULL);
    *(volatile u64 *)0x12001000 = 3;
    *(volatile s32 *)0x10003C30 = 0;
    *(volatile s32 *)0x10003C20 = 6;
    *(volatile s32 *)0x10003010 = 4;
}
