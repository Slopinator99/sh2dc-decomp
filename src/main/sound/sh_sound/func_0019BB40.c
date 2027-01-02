#include "types.h"
#include "sub_character.h"

#define NULL ((void *)0)
f32 shBattleGetJamesHP_Rate();
s8 *shCharacter_Manage_GetCharacterList();
extern SubCharacter *D_003FF780;
extern u32 D_01101B88;
extern s8 *stage;

s32 BgmPageSet(void) {
    s32 (*fn)();
    s32 r;
    s8 *p;
    u32 f;
    f32 dx;
    f32 dz;

    if (D_01101B88 >= 4 && stage != NULL && (fn = *(s32 (**)())(stage + 0x30)) != NULL) {
        r = fn();
    } else {
        r = 0;
    }
    if (r >= 6) {
        return r;
    }
    if (r > 3) {
        return r;
    }
    for (p = shCharacter_Manage_GetCharacterList(); p != NULL; p = ((s8 *)((SubCharacter *)p)->next)) {
        if ((((SubCharacter *)p)->kind >> 8) != 2) {
            continue;
        }
        f = ((SubCharacter *)p)->battle.status;
        if (((f >> 10) & 1) == 0) {
            continue;
        }
        if ((f >> 1) & 1) {
            continue;
        }
        dx = ((SubCharacter *)p)->pos.x - D_003FF780->pos.x;
        dx = dx * dx;
        dz = ((SubCharacter *)p)->pos.z - D_003FF780->pos.z;
        dz = dz * dz;
        if (dx + dz < 3.6e7f) {
            break;
        }
    }
    if (p != NULL) {
        return 3;
    }
    if (D_003FF780 != NULL && shBattleGetJamesHP_Rate() < 0.2f) {
        return 2;
    }
    return r;
}
