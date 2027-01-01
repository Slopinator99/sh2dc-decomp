#include "types.h"
#include "version.h"

s32 RoomNameJms();

void func_01F26C80(void) {
    s32 temp_v0;

    *(volatile s32 *)0x01137700 = 0;
    temp_v0 = RoomNameJms();
    if (temp_v0 != 0xAE) {
        goto block_2;
    }
    V2001(*(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x40000, *(volatile s32 *)0x011378C4 = *(volatile s32 *)0x011378C4 | 0x20000000);
    V2001(*(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x80000, *(volatile s32 *)0x011378C4 = *(volatile s32 *)0x011378C4 | 0x40000000);
    V2001(*(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x100000, *(volatile s32 *)0x011378C4 = *(volatile s32 *)0x011378C4 | 0x80000000);
    V2001(*(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x200000, *(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x1);
    V2001(*(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x400000, *(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x2);
    V2001(*(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x800000, *(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x4);
    V2001(*(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x01000000, *(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x8);
    V2001(*(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x04000000, *(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x20);
    V2001(*(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x08000000, *(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x40);
    V2001(*(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x10000000, *(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x80);
    V2001(*(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x20000000, *(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x100);
    V2001(*(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x40000000, *(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x200);
    V2001(*(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x80000000, *(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x400);
    V2001(*(volatile s32 *)0x011378CC = *(volatile s32 *)0x011378CC | 1, *(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 2048);
    return;
block_2:
    if (temp_v0 != 0xAD) {
        goto block_4;
    }
    V2001(*(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x40, *(volatile s32 *)0x011378C4 = *(volatile s32 *)0x011378C4 | 0x20000);
    V2001(*(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x80, *(volatile s32 *)0x011378C4 = *(volatile s32 *)0x011378C4 | 0x40000);
    V2001(*(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x100, *(volatile s32 *)0x011378C4 = *(volatile s32 *)0x011378C4 | 0x80000);
block_4:
    return;
}
