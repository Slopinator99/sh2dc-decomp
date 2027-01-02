/* CFLAGS: -O2,p */
#include "types.h"
#include "enemy_work.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
extern s8 EnMKNAnime[];
void enAnimeExec(EnLOCAL_DATA *, s8 *, s32); void enSetTrans(EnLOCAL_DATA *); void enSetTransWalk(EnLOCAL_DATA *); s32 enemyGetFloorLimit(EnLOCAL_DATA *); void enSoundCall(s32, f32, void *); void enSoundCall3D(s32, f32, void *); void shEnemyMKN_EffectFoot(SubCharacter *, s32);
void enMKNAnimeExec(EnLOCAL_DATA *dp) {
    s32 of;
    of = dp->anim_n;
    enAnimeExec(dp, EnMKNAnime, 0x13ED);
    if (dp->anim_n == -1 || (dp->flag & 1)) {
        return;
    }
    if (dp->anim >= 14 && dp->anim <= 21) {
        enSetTrans(dp);
    } else if (dp->anim >= 3 && dp->anim <= 4) {
        enSetTransWalk(dp);
    } else if (dp->anim >= 11 && dp->anim <= 12) {
        enSetTransWalk(dp);
    } else if (dp->anim == 1) {
        enSetTransWalk(dp);
        if ((dp->anim_s > 0 && ((of < 0x12C0 && dp->anim_n >= 0x12C0) || (of < 0x9F60 && dp->anim_n >= 0x9F60))) ||
            (dp->anim_s < 0 && ((of > 0x7080 && dp->anim_n <= 0x7080) || (of > 0x10680 && dp->anim_n <= 0x10680)))) {
            if (enemyGetFloorLimit(dp)) {
                enSoundCall(0x4978, 1.0f, (s8 *)dp->scp + 0x20);
            } else if (dp->flag & 0x1000) {
                enSoundCall3D(0x30D4, 1.0f, (s8 *)dp->scp + 0x20);
            } else {
                enSoundCall(0x30D4, 1.0f, (s8 *)dp->scp + 0x20);
            }
            shEnemyMKN_EffectFoot(dp->scp, dp->anim_n < 0x9600 ? 1 : 0);
        }
    }
}
