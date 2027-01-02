/* CFLAGS: -O2,p */
#include "types.h"
#include "enemy_work.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
extern s8 D_002D3890[];
void enAnimeExec(EnLOCAL_DATA *, s8 *, s32); void enSetTrans(EnLOCAL_DATA *); void enSetTransWalk(EnLOCAL_DATA *); s32 enemyGetFloorLimit(EnLOCAL_DATA *); void enSoundCall(s32, f32, void *); void enSoundCall3D(s32, f32, void *); void shEnemyMKN_EffectFoot(SubCharacter *, s32);
void enNSEAnimeExec(EnLOCAL_DATA *dp) {
    s32 of;
    of = dp->anim_n;
    enAnimeExec(dp, D_002D3890, 0x157D);
    if (dp->anim_n == -1 || (dp->flag & 1)) {
        return;
    }
    if (dp->anim >= 14 && dp->anim <= 21) {
        enSetTrans(dp);
    } else if (dp->anim >= 11 && dp->anim <= 12) {
        enSetTransWalk(dp);
    } else if (dp->anim >= 3 && dp->anim <= 4) {
        enSetTransWalk(dp);
    } else if (dp->anim == 1) {
        enSetTransWalk(dp);
        if ((dp->anim_s > 0 && ((of < 0x960 && dp->anim_n >= 0x960) || (of < 0xA8C0 && dp->anim_n >= 0xA8C0))) ||
            (dp->anim_s < 0 && ((of > 0x8CA0 && dp->anim_n <= 0x8CA0) || (of > 0x12C00 && dp->anim_n <= 0x12C00)))) {
            if (enemyGetFloorLimit(dp)) {
                enSoundCall(0x4978, 1.0f, (s8 *)dp->scp + 0x20);
            } else if (dp->flag & 0x1000) {
                enSoundCall3D(0x2F44, 1.0f, (s8 *)dp->scp + 0x20);
            } else {
                enSoundCall(0x2F44, 1.0f, (s8 *)dp->scp + 0x20);
            }
            
        }
    }
}
