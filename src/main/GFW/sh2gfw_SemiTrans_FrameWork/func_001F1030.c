/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
extern Q D_011C1610[], D_011C1590[];
extern s32 D_002CBF00[], D_002CB590[], D_00E824C0[], D_00E82730[];
s32 sh2gfw_Get_NightOrDay(void);
s32 func_002A9918(void *, void *);
/* static: Init_Vu04SemiTrans keeps a value in a register Vu0Kick does not touch, which mwcc only does for a
   static callee defined earlier in the same file. */
static void Vu0Kick(u32 a0) {
    while (*(volatile s32 *)0x10008000 & 0x100) {
    }
    *(volatile u32 *)0x10008030 = a0 & 0x0FFFFFFF;
    *(volatile s32 *)0x10008020 = 0;
    *(volatile s32 *)0x10008000 = 0x145;
}

void Init_Vu04SemiTrans(void) {
    Q *p = D_011C1610;
    if (sh2gfw_Get_NightOrDay() != 0) {
        p[0].u32[1] = (u32)D_002CBF00;
    } else {
        p[0].u32[1] = (u32)D_002CB590;
    }
    p[0].u32[0] = 0x50000000;
    p[0].u32[2] = 0;
    p[0].u32[3] = 0;
    p[1].u32[0] = 0x30000010;
    p[1].u32[1] = (u32)D_00E824C0 & 0x7FFFFFFF;
    p[1].u32[2] = 0;
    p[1].u32[3] = 0;
    p[1].u32[2] = 0x1000101;
    p[1].u32[3] = 0x6C100010;
    p[2].u32[0] = 0x3000000A;
    p[2].u32[1] = (u32)D_00E82730 & 0x7FFFFFFF;
    p[2].u32[2] = 0;
    p[2].u32[3] = 0;
    p[2].u32[2] = 0x1000101;
    p[2].u32[3] = 0x6C0A0038;
    p[3].u128 = 0;
    p[3].u32[0] = 0x70000000;
    func_002A9918(D_011C1610, p + 4);
    Vu0Kick((u32)D_011C1610);
}

/* SetDrawParmsToVu0: D_011C1590[0] is written directly, the later entries through p. */
void SetDrawParmsToVu0(s8 *pB) {
    Q *p = (Q *)(s32)D_011C1590;

    D_011C1590[0].u32[0] = 0x3000000C;
    D_011C1590[0].u32[1] = (u32)(pB + 0xAA0) & 0x7FFFFFFF;
    D_011C1590[0].u32[2] = 0;
    D_011C1590[0].u32[3] = 0;
    D_011C1590[0].u32[2] = 0x1000101;
    D_011C1590[0].u32[3] = 0x6C0C0000;
    p[1].u32[0] = 0x30000012;
    p[1].u32[1] = (u32)(pB + 0xB60) & 0x7FFFFFFF;
    p[1].u32[2] = 0;
    p[1].u32[3] = 0;
    p[1].u32[2] = 0x1000101;
    p[1].u32[3] = 0x6C120028;
    p[2].u32[0] = 0x10000000;
    p[2].u32[1] = 0;
    p[2].u32[2] = 0x14000004;
    p[2].u32[3] = 0;
    p[3].u128 = 0;
    p[3].u32[0] = 0x70000000;
    p[3].u32[2] = 0x1000202;
    func_002A9918(D_011C1590, p + 4);
    Vu0Kick((u32)D_011C1590);
}
