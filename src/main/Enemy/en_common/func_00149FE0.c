/* CFLAGS: -O2,p */
#include "types.h"
#include "enemy_work.h"

#define NULL ((void *)0)
extern void (*tyu_anim[])(s8 *, s32, s32);
void enAnimeRestart(EnLOCAL_DATA *);
void enSetTrans(EnLOCAL_DATA *);
void enAnimeSet(EnLOCAL_DATA *dp, s32 anim, s32 arg) {
    void (*fn)(s8 *, s32, s32);
    s32 flag;

    enAnimeRestart(dp);
    dp->anim = anim;
    dp->anim_s = 0x1000;
    dp->anim_n = 0;
    dp->anim_loop = 0;
    dp->anim_step = 0;
    dp->flag &= ~0x4080;
    fn = tyu_anim[dp->kind];
    if (fn != NULL) {
        flag = (dp->flag & 0x8000) ? 0 : 1;
        if (dp->x0B < 10) {
            flag = 0;
        }
        fn((s8 *)dp->scp, arg, flag);
    }
    enSetTrans(dp);
    dp->tx2 = dp->tx;
    dp->tz2 = dp->tz;
}
