/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
typedef struct { s8 pad[12]; } Ent;
extern Ent red_anim[];
s16 shCharacterGetModelID(s8 *);
s32 shCharacterGetAnimeAdrForPlay(s8 *);
void shCharacterAnimeSet(s8 *, s32, s8, Ent *, s32);
s32 shCharacterEnemyREDAnimeSetP(s8 *dp, s32 anim, s32 mode) {
    s8 *p;

    if (shCharacterGetModelID(dp) == 0x208) {
        p = (s8 *)red_anim + (anim - 0x14B4) * 12;
        shCharacterAnimeSet(dp, 0, (M2C_FIELD(dp, s32 *, 0x14) == 0 || (M2C_FIELD(dp, s32 *, 4) & 0x40000)) ? 0 : (mode == 1 ? 4 : 2), (Ent *)p, shCharacterGetAnimeAdrForPlay(dp));
        return 0;
    }
    return -1;
}
