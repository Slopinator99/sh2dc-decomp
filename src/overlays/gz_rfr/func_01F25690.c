#include "types.h"
#include "version.h"
#include "sub_character.h"

void shBattleSetJamesDamage(unsigned short id, float damage, float* vec);
extern f32 D_01F25C60;

/* What the code shows of this data; names of the fields are ours. */
s32 func_01F25690(void) {
    shBattleSetJamesDamage(V2001(0x3E, 0x38), 0.05f * ((SubCharacter *)(*(volatile s32 *)0x3FF780))->battle.hp_max, &D_01F25C60);
    return 1;
}
