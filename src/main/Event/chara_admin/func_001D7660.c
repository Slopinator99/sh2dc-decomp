/* CFLAGS: -O2,p */
/* ConnectCharaWorkWeapon (src/Event/chara_admin.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "sub_character.h"

typedef struct { s16 a; s16 b; } WeaponId;
extern WeaponId D_00369230[];
extern u8 D_01137C89;
extern struct { s32 x0; u32 x4; } *D_003FF780;
extern s32 D_01101BA4;
SubCharacter *shCharacterGetSubCharacter(u16, s32);
void shCharacter_Manage_Delete(SubCharacter *, s16, s32);
SubCharacter *CharaWorkCreate(s16, s32, f32 *, f32 *, s32);
void CharaDataLoadWeapon(void);
void CharaDataDeleteOne(s32);
void playerSetWeapon(s32);
s32 playerStub279C70(void);

void ConnectCharaWorkWeapon(void) {
    VuVec v;
    s32 id;
    s32 i;
    SubCharacter *p;

    for (i = 0; i < V2001(0xB, 0x9); i++) {
        if (D_01137C89 == D_00369230[i].a) {
            break;
        }
    }
    id = playerStub279C70();
    if (id != 0 && id != D_00369230[i].b) {
        shCharacter_Manage_Delete(0, id + 0x800, 0);
        CharaDataDeleteOne(id + 0x820);
    }
    CharaDataLoadWeapon();
    vuUnitW(v);
    if (D_00369230[i].b != 0) {
        p = shCharacterGetSubCharacter(D_00369230[i].b + 0x800, 0);
        if (p == 0) {
            p = CharaWorkCreate(D_00369230[i].b + 0x800, 0, v, v, 0);
        }
        if ((D_003FF780->x4 >> 17) & 1) {
            p->status &= ~0x10;
        }
        p = shCharacterGetSubCharacter(D_00369230[i].b + 0x820, 0);
        if ((D_01101BA4 >> 4) & 1) {
            if (p == 0) {
                CharaWorkCreate(D_00369230[i].b + 0x820, 0, v, v, 0);
            }
        } else if (p != 0) {
            shCharacter_Manage_Delete(p, 0, 0);
        }
    }
    playerSetWeapon(D_00369230[i].b);
}
