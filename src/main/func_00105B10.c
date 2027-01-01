/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { u8 v[8]; } B8;
extern B8 D_002D16D8;
extern u8 D_003FF758;
extern u8 D_003FF750;
u16 *shCharacterAnimeGetInfo(s8 *);
s16 shCharacterAnimeFrameGet(s8 *);
void SeCallPos(s32, f32, void *, s32);
void func_00105B10(s8 *dp) {
    u16 *p = shCharacterAnimeGetInfo(dp);
    s16 f = shCharacterAnimeFrameGet(dp);
    B8 t = D_002D16D8;

    if (*p == 0xD4A) {
        if (!(f < t.v[D_003FF758]) && D_003FF750 == 0) {
            SeCallPos(0x4A57, 0.5f, dp + 0x20, 0);
            D_003FF758++;
        }
        if (D_003FF758 == 9) {
            D_003FF750 = 1;
        }
    }
}
