/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"
#include "sub_character.h"

#define NULL ((void *)0)

#pragma opt_common_subs on

extern volatile u32 D_1137C64;

extern f32 D_01F28780, D_01F28788;
s32 RoomNameJms(void);
void CharaDataLoadEnemy();
void SeCallPos(s32, f32, void *, s32);
void func_01F274B0();
SubCharacter *shCharacter_Manage_GetCharacterList(void);
void shCharacter_Manage_Delete();

void func_01F27100(void) {
    s32 v;
    SubCharacter *p;
    SubCharacter *n;
    s32 h;
    f32 one;

    v = RoomNameJms();
    if (v == 0x62) {
        D_01F28780 = 250.0f;
    } else if (v == 0x65) {
        CharaDataLoadEnemy(0x202);
        CharaDataLoadEnemy(0x20C);
        CharaDataLoadEnemy(0x20D);
        if ((D_1137C64 >> V2001(23, 20)) & 1) {
            D_01F28788 = 0.0f;
        } else {
            D_01F28788 = 1.0f;
            SeCallPos(0x4278, 1.0f, 0, 8);
        }
    } else if (v == 0x63) {
        func_01F274B0();
    } else if (v == 0x64) {
        p = shCharacter_Manage_GetCharacterList();
        while (p != NULL) {
            n = p->next;
            h = p->kind;
            if (h == 0x202 || h == 0x20C || h == 0x20D) {
                shCharacter_Manage_Delete(p, 0, 0);
            }
            p = n;
            asm { nop }
        }
    }
}
