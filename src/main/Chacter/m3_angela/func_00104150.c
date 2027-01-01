/* CFLAGS: -O1,p */
#include "types.h"

s32 shCharacterGetAnimeAdrForDrama(s8 *, s32);
s16 shCharacterGetModelID();
void shCharacterAnimeSet(s8 *, s32, s32, void *, s32);
extern s32 D_003BD8BC;

void HumanAGLFunction(s8 *arg0, s32 s) {
    s = *(s32 *)(arg0 + 0x14);
    switch (s) {
    case 0:
        if (shCharacterGetModelID() == 0x107) {
            shCharacterAnimeSet(arg0, 0, 0, &D_003BD8BC, shCharacterGetAnimeAdrForDrama(arg0, 1));
        }
        *(s32 *)(arg0 + 0x14) += 1;
    case 1:
        return;
    }
}
