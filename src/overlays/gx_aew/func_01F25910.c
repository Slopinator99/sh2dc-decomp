/* CFLAGS: -O1,p */
#include "types.h"
#include "sub_character.h"

#define NULL ((void *)0)

SubCharacter *shCharacter_Manage_GetCharacterList(void);
s32 RoomName(s32, f32, f32);
void shCharacter_Manage_Delete();
extern s32 D_1137BB0[];

void func_01F25910(void) {
    SubCharacter *p;
    s32 i;

    *(volatile u32 *)0x011377B8 |= 0x10;
    for (p = shCharacter_Manage_GetCharacterList(); p != NULL; p = p->next) {
        if ((p->kind >> 8) == 2 && RoomName(0, p->pos.x, p->pos.z) == 0x15 && p->battle.hp <= 0.0f) {
            i = p->id;
            D_1137BB0[i >> 5] |= 1 << (i & 0x1F);
            shCharacter_Manage_Delete(p, 0, 0);
        }
    }
}
