/* CFLAGS: -O2,p */
#include "types.h"

extern s32 D_004518A0;
extern s8 D_004518C0[];
extern s8 D_003B5180[];
void func_002BC6D0(s8 *, u64);
void func_002BC828(void *, void *, s32);
void func_002BC898(void *, s32);
void func_002BC6E0(void *);
void LoadProgram_Vu0(void) {
    s8 pk[0x20];

    if (D_004518A0 == 0) {
        func_002BC6D0(pk, ((u64)D_004518C0 & 0x0FFFFFFFULL) | 0x20000000);
        func_002BC828(pk, D_003B5180, 0);
        func_002BC898(pk, 0);
        func_002BC6E0(pk);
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
