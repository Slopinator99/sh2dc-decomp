/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

s32 RoomNameJms(void);
s32 shCharacterGetSubCharacter();
void shCharacterObjectAnimeSetP();

void func_01F25DB0(void) {
    s32 v;

    switch (RoomNameJms()) {
    case 0x53:
        v = shCharacterGetSubCharacter(0x40B, 0);
        if ((*(volatile u32 *)0x011377C8 >> 27) & 1) {
            shCharacterObjectAnimeSetP(v, V2001(0x282F, 0x280C));
        } else {
            shCharacterObjectAnimeSetP(v, V2001(0x282E, 0x280B));
        }
        break;
    }
}
