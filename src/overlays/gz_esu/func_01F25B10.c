#include "types.h"
#include "version.h"
#include "sub_character.h"

s32 ScreenEffectFadeStart(f32, s32);
s32 EFCTDelRainDrop();
extern s32 D_01F27E74;

/* What the code shows of this data; names of the fields are ours. */
s32 func_01F25B10(void) {
    SubCharacter *temp_v0;

#ifndef VERSION_2001
    temp_v0 = (SubCharacter *)((signed char *)(*(volatile s32 *)0x3FF780));
    temp_v0->battle.hp = temp_v0->battle.hp_max;
#endif
    ScreenEffectFadeStart(0.0f, 1);
    D_01F27E74 = 0xE;
    EFCTDelRainDrop();
    return 1;
}
