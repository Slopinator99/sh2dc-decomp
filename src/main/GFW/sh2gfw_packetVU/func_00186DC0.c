/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

int sh2gfw_get_VUmode();
int verbose();
extern s16 D_002D6FF0[][8][16];

s32 sh2gfw_get_VUmode(s32 light_mode, s32 tfx, sh2gfw_GIFTAG_HEAD *pGIF_H, sh2gfw_VU_HEAD *pVU_H) {
    u8 temp_a0;

    if (tfx == 2) {
        pVU_H->vukind = 4;
    }
    temp_a0 = pVU_H->vukind;
    if (temp_a0 == 3) {
        verbose(1, "EnvMap!\n");
    } else if (pGIF_H->abe == 5) {
        verbose(1, "BlinnEV!\n");
        pVU_H->vukind = 2;
    } else if (temp_a0 == 2) {
        verbose(1, "M-Blinn!\n");
    }
    return D_002D6FF0[light_mode][pGIF_H->abe][pVU_H->vukind];
}
