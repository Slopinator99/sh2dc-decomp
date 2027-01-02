/* Kick_Vu0TransCalcPacket and Exec_Calc_Sort (src/GFW/sh2gfw_SemiTrans_FrameWork.c, beta debug symbols). One file
   because Kick_Vu0TransCalcPacket is static: Exec_Calc_Sort keeps its argument in a2 across the call, which mwcc only
   does for a static callee defined earlier in the same file. The functions in between stay in their own files or in
   asm; tools/link.py merges them in. */
#include "types.h"


extern s32 D_011C1530; /* double-buffer index */
extern int D_011C16B8;
extern s32 D_011C16C4;

void MakePacketTemplate();
void TrimSet_Packet_SprtoMemBuff();
void Transfer_Vu0toSpr();

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x13];
    /* 0x13 */ u8 irq_id;
    /* 0x14 */ s32 addr;
} Vu0CalcTag;
static s32 Kick_Vu0TransCalcPacket(void) {
    s32 temp_a1;

    temp_a1 = D_011C16B8;
    do {

    } while (*(volatile s32 *)0x10008000 & 0x100);
    do {

    } while (*(volatile s32 *)0x10003800 & 0x0F000003);
    *(volatile s32 *)0x10008020 = 0;
    *(volatile s32 *)0x10008030 = temp_a1;
    D_011C16B8 = temp_a1 + 0x20;
    (&D_011C16C4)[D_011C1530] = ((Vu0CalcTag *)temp_a1)->addr;
    do {

    } while (*(volatile s32 *)0x1000D400 & 0x100);
    *(volatile s32 *)0x10008000 = 0x145;
    D_011C1530 ^= 1;
    return ((Vu0CalcTag *)temp_a1)->irq_id & 1;
}

void Exec_Calc_Sort(void *p) {
    s32 last;

    last = Kick_Vu0TransCalcPacket();
    MakePacketTemplate(p);
    while (last == 0) {
        Transfer_Vu0toSpr();
        last = Kick_Vu0TransCalcPacket();
        TrimSet_Packet_SprtoMemBuff();
    }
    Transfer_Vu0toSpr();
    D_011C1530 ^= 1;
    do {

    } while (*(volatile s32 *)0x1000D400 & 0x100);
    TrimSet_Packet_SprtoMemBuff();
    do {

    } while (*(volatile s32 *)0x1000D000 & 0x100);
}
