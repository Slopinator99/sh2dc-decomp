/* shBattleSetJamesDamage (src/Chacter/sh_character_battle.c, beta debug symbols, align) */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"
#include "sub_character.h"

extern SubCharacter *D_003FF780;

void shBattleSetJamesDamage(s32 arg0, register s32 *arg1, f32 f) {
    register SubCharacter *s;

    D_003FF780->battle.damage = f;
    D_003FF780->battle.id = arg0;
    s = D_003FF780;
    asm {
#ifdef VERSION_2001
        lq t7, 0(arg1)
        sq t7, 0x120(s)
#else
        addiu s, s, 0x120
        lq t7, 0(arg1)
        sq t7, 0(s)
#endif
    }
}
