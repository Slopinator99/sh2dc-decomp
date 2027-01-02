/* CFLAGS: -O2,p */
/* playerAnimeSpeed24: a name of ours, the original name is not known */
#include "types.h"
#include "sub_character.h"

typedef struct { f32 v[24]; } __attribute__((aligned(16))) F24;
typedef struct { s16 v[24]; } __attribute__((aligned(16))) S24;
extern F24 D_002D1F70;
extern S24 D_002D1FD0;
s16 shCharacterAnimeFrameGet_(SubCharacter *, s32);
void shCharacterAnimeSpeedAdd_(SubCharacter *, s32, s16);
void playerAnimeSpeed24(SubCharacter *dp) {
    F24 sp = D_002D1F70;
    S24 fr = D_002D1FD0;
    s16 i;
    s32 j;

    i = shCharacterAnimeFrameGet_(dp, 2);
    dp->spd = sp.v[i];
    (i >= 0 && i < 24);
    shCharacterAnimeSpeedAdd_(dp, 2, fr.v[i]);
    shCharacterAnimeSpeedAdd_(dp, 1, fr.v[i]);
}
