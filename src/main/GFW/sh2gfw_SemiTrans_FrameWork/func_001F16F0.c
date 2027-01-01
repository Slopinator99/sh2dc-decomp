/* Transfer_Vu0toSpr (src/GFW/sh2gfw_SemiTrans_FrameWork.c, beta debug symbols, exact) */
#include "types.h"

extern s32 D_011C1530;
extern s32 D_011C16A0;

void Transfer_Vu0toSpr(void) {
    s32 temp_a1;

    temp_a1 = D_011C1530 << 0xC;
    D_011C16A0 = temp_a1 + 0x70000000;
    do {

    } while (*(volatile s32 *)0x10008000 & 0x100);
    do {

    } while (*(volatile s32 *)0x10003800 & 0x0F000003);
    do {

    } while (*(volatile s32 *)0x1000D400 & 0x100);
    *(volatile s32 *)0x1000D480 = temp_a1;
    *(volatile s32 *)0x1000D410 = 0x11004920;
    *(volatile s32 *)0x1000D420 = 0x6E;
    *(volatile s32 *)0x1000D400 = 0x101;
}
