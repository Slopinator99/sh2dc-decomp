#include "types.h"
#include "version.h"

s32 ScreenEffectFadeStart(f32, s32);
s32 EFCTDelRainDrop();
extern s32 D_01F27E74;

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x164];
    /* 0x164 */ f32 x164;
    /* 0x168 */ f32 x168;
} Unk1F25B10;
s32 func_01F25B10(void) {
    Unk1F25B10 *temp_v0;

#ifndef VERSION_2001
    temp_v0 = (Unk1F25B10 *)((signed char *)(*(volatile s32 *)0x3FF780));
    temp_v0->x164 = temp_v0->x168;
#endif
    ScreenEffectFadeStart(0.0f, 1);
    D_01F27E74 = 0xE;
    EFCTDelRainDrop();
    return 1;
}
