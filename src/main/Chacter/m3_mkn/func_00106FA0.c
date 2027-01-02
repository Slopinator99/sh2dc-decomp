/* CFLAGS: -O2,p */
/* shEnemyMKN_EffectFoot (src/Chacter/m3_mkn.c, beta debug symbols, exact) */
#include "types.h"
#include "sub_character.h"

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct { V4 m[4]; } M4;
void sceVu0MulMatrix(M4 *, void *, void *);
void HH_Effect_Object_Ground_Impact_Post_forEnemy(V4 *, s32);
void shEnemyMKN_EffectFoot(SubCharacter *dp, s32 side) {
    M4 m;
    s32 n;
    s32 i;
    s8 *j;

    n = side != 0 ? 0xE : 0xD;
    j = (s8 *)dp->sk_top;
    for (i = 0; i < n; i++) {
        j = *(s8 **)j;
    }
    sceVu0MulMatrix(&m, (s8 *)dp + 0x60, j + 0x10);
    HH_Effect_Object_Ground_Impact_Post_forEnemy(&m.m[3], side);
}
