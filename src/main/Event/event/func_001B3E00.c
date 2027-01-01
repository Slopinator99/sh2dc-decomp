/* CFLAGS: -O2,p */
/* EventProgressCheck (src/Event/event.c, beta debug symbols, align) */
#include "types.h"
#include "sub_character.h"

s32 RoomNameJms(void);
extern s32 *stage;
extern u32 D_011377B4;
extern u32 D_011377B8;
extern u32 D_011377C0;
extern u32 D_011377C4;
extern u32 D_011377DC;
extern SubCharacter *D_003FF780;

s32 EventProgressCheck(void) {
    s32 room;
    s32 crd;
    s32 f;

    room = RoomNameJms();
    crd = stage[9];
    if (crd == 6 && !(D_011377B4 & 1)) {
        return 1;
    }
    if (crd == 1 && !((D_011377B4 >> 4) & 1) && !(D_003FF780->pos.x <= -20000.0f) && !(D_003FF780->pos.z <= -20000.0f)) {
        return 2;
    }
    if (crd == 2 && !((D_011377B4 >> 0xB) & 1)) {
        return 3;
    }
    if (((D_011377B8 >> 5) & 1) && !((D_011377B8 >> 6) & 1)) {
        return 4;
    }
    if (((D_011377B8 >> 5) & 1) && room == 0x18) {
        return 5;
    }
    if (crd == 3 && !((D_011377C0 >> 0x16) & 1)) {
        return 6;
    }
    if (((D_011377C0 >> 0x16) & 1) && !((D_011377C0 >> 0x18) & 1)) {
        return 7;
    }
    if (crd == 3 && ((D_011377C0 >> 0x18) & 1) && !((D_011377C0 >> 0x1D) & 1)) {
        return 8;
    }
    if (crd == 3 && ((D_011377C4 >> 2) & 1) && !((D_011377C4 >> 3) & 1)) {
        return 9;
    }
    if (((D_011377DC >> 0x1B) & 1) && !((D_011377DC >> 0x1C) & 1)) {
        return 0xA;
    }
    return 0;
}
