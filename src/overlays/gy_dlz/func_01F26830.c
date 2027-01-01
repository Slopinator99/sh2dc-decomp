/* CFLAGS: -O1,p */
#include "types.h"

s32 shGetDF(void);
void SeCall(s32, s32, f32);
void ScreenEffectFadeStart(s32, f32);
extern s32 D_01F285F0;
extern s32 D_01F285F4;
extern s32 D_01F285F8;

void func_01F26830(void) {
    s32 n;

    if (*(s32 *)0x01F28790 < 3) {
        return;
    }
    if (*(volatile s8 *)0x01137C44 == D_01F285F0 && *(volatile s8 *)0x01137C45 == D_01F285F4 &&
        *(volatile s8 *)0x01137C46 == D_01F285F8) {
        *(volatile u32 *)0x011377D0 &= ~0x2000;
    }
    n = *(s32 *)0x01F28798 + shGetDF();
    *(s32 *)0x01F28798 = n;
    if ((f32)n <= 20.0f) {
        return;
    }
    *(s32 *)0x01F28798 = 0;
    *(s32 *)0x01F28790 = 0;
    if ((*(volatile u32 *)0x011377D0 >> 13) & 1) {
        SeCall(0x4651, 0, 1.0f);
    } else {
        SeCall(0x4650, 0, 1.0f);
    }
    *(volatile s32 *)0x01137720 = 4;
    *(volatile s32 *)0x01137718 = 0;
    ScreenEffectFadeStart(1, 0.0f);
}
