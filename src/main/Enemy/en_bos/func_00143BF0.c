/* enBOSAnimeExec (src/Enemy/en_bos.c, beta debug symbols, align) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 enAnimeExec();
extern s32 EnBOSAnime;

void enBOSAnimeExec(void *arg0) {
    s32 temp_a1;
    s32 temp_a2;

    enAnimeExec(arg0, &EnBOSAnime, 0x16A9);
    temp_a1 = M2C_FIELD(arg0, s32 *, 0x14);
    if ((temp_a1 == -1) || (temp_a2 = M2C_FIELD(arg0, s32 *, 0x10), ((temp_a2 & 1) != 0))) {
        return;
    }
    if (M2C_FIELD(arg0, s8 *, 9) == 2) {
        if ((temp_a1 >= 0x7080) && (temp_a1 < 0x8340) && (temp_a2 & 4)) {
            M2C_FIELD(arg0, s16 *, 0xC) = 0x400;
            return;
        }
        M2C_FIELD(arg0, s16 *, 0xC) = 0x1000;
    }
}
