/* CFLAGS: -O1,p */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"
#include "enemy_work.h"
#include "vector_types.h"

s32 enGetMode();
void enemySetTargetHuman(EnLOCAL_DATA *, s32);
void enSetSize(EnLOCAL_DATA *, f32, f32, f32, f32);
void enemySetMoveTarget(EnLOCAL_DATA *, f32, f32);
void enIKESetAnime(EnLOCAL_DATA *, s32);
extern Float5 D_002D35D0;
extern s32 D_0058B334;

void enIKEInitData(EnLOCAL_DATA *dp) {
    Float5 t = D_002D35D0;
    s32 n;
    s32 k;
    f32 a, b, c, d;
    f32 r;

    n = enGetMode();
    k = 1;
    dp->kind2 = k;
    dp->mlv = k;
    dp->slv = 0;
    enemySetTargetHuman((EnLOCAL_DATA *)dp, k);
    if (dp->scp->pos.y < -2140.0f) {
        dp->mlv = 0;
        dp->slv = 0;
    }
    d = 600.0f;
    a = 150.0f;
    b = V2001S(710.0f, 725.0f, 775.0f);
    c = 500.0f;
    enSetSize(dp, a, b, c, d);
    dp->type = 3;
    r = t.v[n];
    enemySetMoveTarget((EnLOCAL_DATA *)dp, r, r);
    dp->flag |= 0x42;
    enIKESetAnime((EnLOCAL_DATA *)dp, 1);
    D_0058B334++;
}
