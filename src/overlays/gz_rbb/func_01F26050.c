#include "types.h"
#include "version.h"
#include "sub_character.h"

#define NULL ((void *)0)
void *shCharacterGetSubCharacter(s32, s32);
s32 RoomNameJms();

void func_01F26050(void) {
            SubCharacter *temp_v0;

    if (RoomNameJms() == 0xB8) {
        if (!((*(volatile u32 *)0x011377E8 >> 0x1F) & 1)) {
            temp_v0 = shCharacterGetSubCharacter(0x200, 0xE5);
            if (temp_v0 != NULL) {
                temp_v0->status = temp_v0->status & ~0x10;
                temp_v0->battle.status = temp_v0->battle.status & ~0x400;
            }
            *(volatile u32 *)0x01F26B88 = 0x437A0000;
        } else {
            *(volatile s32 *)0x01F26B88 = 0;
        }
        V2001(*(volatile s32 *)0x011378C4 = *(volatile s32 *)0x011378C4 | 0x400, *(volatile s32 *)0x011378C0 = *(volatile s32 *)0x011378C0 | 0x200000);
        V2001(*(volatile s32 *)0x011378C4 = *(volatile s32 *)0x011378C4 | 0x80000, *(volatile s32 *)0x011378C0 = *(volatile s32 *)0x011378C0 | 0x40000000);
        V2001(*(volatile s32 *)0x011378C4 = *(volatile s32 *)0x011378C4 | 0x100000, *(volatile s32 *)0x011378C0 = *(volatile s32 *)0x011378C0 | 0x80000000);
        V2001(*(volatile s32 *)0x011378C4 = *(volatile s32 *)0x011378C4 | 0x200000, *(volatile s32 *)0x011378C4 = *(volatile s32 *)0x011378C4 | 0x1);
        V2001(*(volatile s32 *)0x011378C4 = *(volatile s32 *)0x011378C4 | 0x400000, *(volatile s32 *)0x011378C4 = *(volatile s32 *)0x011378C4 | 0x2);
        V2001(*(volatile s32 *)0x011378C4 = *(volatile s32 *)0x011378C4 | 0x800000, *(volatile s32 *)0x011378C4 = *(volatile s32 *)0x011378C4 | 0x4);
        V2001(*(volatile s32 *)0x011378C4 = *(volatile s32 *)0x011378C4 | 0x02000000, *(volatile s32 *)0x011378C4 = *(volatile s32 *)0x011378C4 | 0x10);
    }
}
