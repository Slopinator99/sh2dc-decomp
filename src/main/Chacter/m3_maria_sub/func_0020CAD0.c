/* CFLAGS: -O2,p */
/* MariaTouchJamesCheck (src/Chacter/m3_maria_sub.c, beta debug symbols, exact) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "sub_character.h"

f32 shSinF(f32);
f32 shCosF(f32);
extern SubCharacter *D_003FF780;
extern SubCharacter *pmaria_sub_status_flag;
extern float D_011C1C58;
extern f32 D_003FF7D0;
extern s32 D_011C1D50;
extern s32 D_011C1D60;
s32 MariaTouchJamesCheck(void) {
    VuVec sp10;
    VuVec sp20;

    vuInit(sp10, &D_011C1D50);
    vuInit(sp20, &D_011C1D60);
    if ((D_011C1C58 < 365.0f) && !(D_003FF780->spd <= 3.0f)) {
        sp10[0] = D_003FF780->pos.x - pmaria_sub_status_flag->pos.x;
        sp10[2] = D_003FF780->pos.z - pmaria_sub_status_flag->pos.z;
        vuNormalize(sp10, sp10);
        sp20[0] = shSinF(D_003FF7D0);
        sp20[2] = shCosF(D_003FF7D0);
        if (vuInnerProduct(sp10, sp20) < -0.85f) {
            return 1;
        }
    }
    return 0;
}
