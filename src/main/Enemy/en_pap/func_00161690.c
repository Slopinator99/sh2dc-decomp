/* CFLAGS: -O2,p */
#include "types.h"
#include "enemy_work.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
extern s8 EnPAPAnime[];
void enAnimeExec(EnLOCAL_DATA *, s8 *, s32); void enPAPDrawBoad(EnLOCAL_DATA *); void enSetTransWalk(EnLOCAL_DATA *); s32 enemyGetFloorLimit(EnLOCAL_DATA *); void enSoundCall(s32, f32, void *); void enSoundCall3D(s32, f32, void *); void enFlagSetNoDamage(EnLOCAL_DATA *); void enFlagResetNoDamage(EnLOCAL_DATA *);
void enPAPAnimeExec(EnLOCAL_DATA *dp) {
    s32 of;
    of = dp->anim_n;
    enAnimeExec(dp, EnPAPAnime, 0x1645);
    if (dp->anim == 27 || dp->anim == 26 || dp->anim == 25 || (dp->anim >= 14 && dp->anim <= 21 && dp->anim_n == -1)) {
        enPAPDrawBoad(dp);
    }
    if (dp->anim_n == -1 || (dp->flag & 1)) {
        return;
    }
    if (dp->anim == 11 || dp->anim == 12 || dp->anim == 20 || dp->anim == 21) {
        enSetTransWalk(dp);
    } else if (dp->anim == 1) {
        enSetTransWalk(dp);
        if ((dp->anim_s > 0 && ((of < 0x12C0 && dp->anim_n >= 0x12C0) || (of < 0x9600 && dp->anim_n >= 0x9600))) ||
            (dp->anim_s < 0 && ((of > 0x5460 && dp->anim_n <= 0x5460) || (of > 0xD7A0 && dp->anim_n <= 0xD7A0)))) {
            if (enemyGetFloorLimit(dp)) {
                enSoundCall(0x4978, 1.0f, (s8 *)dp->scp + 0x20);
            } else if (dp->flag & 0x1000) {
                enSoundCall3D(0x477C, 1.0f, (s8 *)dp->scp + 0x20);
            } else {
                enSoundCall(0x477C, 1.0f, (s8 *)dp->scp + 0x20);
            }
        }
    } else if (dp->anim == 30) {
        if (dp->anim_n <= 0xCE40) {
            enFlagSetNoDamage(dp);
        } else {
            enFlagResetNoDamage(dp);
        }
    }
}
