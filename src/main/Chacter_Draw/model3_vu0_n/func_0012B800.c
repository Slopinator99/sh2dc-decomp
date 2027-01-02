/* CFLAGS: -O2,p */
#include "types.h"

extern s32 D_004518A0;
extern s8 D_004518C0[];
extern s8 D_003B5180[];
void sceVif0PkInit(s8 *, u64);
void sceVif0PkCall(void *, void *, s32);
void sceVif0PkEnd(void *, s32);
void sceVif0PkTerminate(void *);
void LoadProgram_Vu0(void) {
    s8 pk[0x20];

    if (D_004518A0 == 0) {
        sceVif0PkInit(pk, ((u64)D_004518C0 & 0x0FFFFFFFULL) | 0x20000000);
        sceVif0PkCall(pk, D_003B5180, 0);
        sceVif0PkEnd(pk, 0);
        sceVif0PkTerminate(pk);
        D_004518A0 = 1;
    }
    while (*(volatile s32 *)0x10008000 & 0x100) {
    }
    *(volatile s32 *)0x10008020 = 0;
    *(volatile s32 *)0x10008030 = (s32)D_004518C0;
    *(volatile s32 *)0x10008000 = 0x145;
    while (*(volatile s32 *)0x10008000 & 0x100) {
    }
}
