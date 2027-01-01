/* CFLAGS: -O2,p */
#include "types.h"
#include "sub_character.h"

typedef struct { f32 v[24]; } __attribute__((aligned(16))) F24;
typedef struct { s16 v[24]; } __attribute__((aligned(16))) S24;
extern F24 D_002D2100;
extern S24 pjames_act_with_wep_flag;
s16 shCharacterAnimeFrameGet_(SubCharacter *, s32);
void shCharacterAnimeSpeedAdd_(SubCharacter *, s32, s16);
void lower_walk_3d_nata(SubCharacter *dp) {
    F24 sp = D_002D2100;
    S24 fr = pjames_act_with_wep_flag;
    s16 i;
    s32 j;

    i = shCharacterAnimeFrameGet_(dp, 2);
    dp->spd = sp.v[i];
    (i >= 0 && i < 24);
    shCharacterAnimeSpeedAdd_(dp, 2, fr.v[i]);
    shCharacterAnimeSpeedAdd_(dp, 1, fr.v[i]);
}
