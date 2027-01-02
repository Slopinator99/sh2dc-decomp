/* CFLAGS: -O1,p */
#include "types.h"

#define PL (*(volatile s32 *)0x3FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void CharaAdminPlayableDisplay();
void shCharacterPlayerModelToDrama();
void playerSetEventFlag2000();
s32 DramaDemoMain();
s32 *shCharacterGetSubCharacter();
void ScreenEffectFadeStart(s32, f32);
void CharaDataDeleteOne();
extern s32 D_01F29BF0;
extern s32 D_01F29BF4;

s32 func_01F281B0(void) {
    s32 temp_v1;
    s32 r;
    s32 *o;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        D_01F29BF4 = *(s32 *)0x01F29D08;
        CharaAdminPlayableDisplay(0);
        shCharacterPlayerModelToDrama();
        playerSetEventFlag2000(PL, 1);
        ST(0x16);
    case 0x16:
        r = DramaDemoMain(&D_01F29BF0);
        if (!(*(volatile f32 *)0x01144FB0 <= 6000.0f)) {
            *(volatile u32 *)0x01137808 |= 0x40000;
            o = shCharacterGetSubCharacter(0x43B, 0);
            o[1] &= ~0x10;
            o = shCharacterGetSubCharacter(0x572, 0);
            o[1] |= 0x10;
        }
        if (r != 0) {
            ScreenEffectFadeStart(1, 0.0f);
            ST(0xD);
        }
        break;
    case 0xD:
        CharaDataDeleteOne(0x106);
        CharaDataDeleteOne(0x43B);
        CharaDataDeleteOne(0x43E);
        return 1;
    }
    return 0;
}
