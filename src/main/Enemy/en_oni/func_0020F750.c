/* CFLAGS: -O2,p --asm-mark */
/* enONIInitData (src/Enemy/en_oni.c, beta debug symbols) */
#include "types.h"
#include "asm_mark.h"
#include "enemy_work.h"
#include "sub_character.h"

typedef struct { s16 v[5]; } T5S;
typedef struct { f32 v[5]; } T5F;
extern T5F D_003745E0;
extern T5F D_00374600;
extern T5S D_00374618;
extern EnLOCAL_DATA D_00588F10[];
extern f32 warp_check;
s32 enGetMode(void);                  /* enGetMode */
void enSetSize(EnLOCAL_DATA *, f32, f32, f32, f32); /* enSetSize */
s16 enCalcTimer(s32);                   /* enCalcTimer */
void enFlagSetMoved(EnLOCAL_DATA *);            /* enFlagSetMoved */
void enSoundCall(s32, f32 *, f32);      /* enSoundCall */
void enemySetTargetHuman(EnLOCAL_DATA *, s32);
void enONISetAnime(EnLOCAL_DATA *, s32);
void enFlagSetNoDamage(EnLOCAL_DATA *);            /* enFlagSetNoDamage */
void enFlagSetDead(EnLOCAL_DATA *);            /* enFlagSetDead */
void enemySetMoveTarget(EnLOCAL_DATA *, f32, f32);
s32 enCheckSleepIn(EnLOCAL_DATA *);             /* enCheckSleepIn */
void enSleepIn(EnLOCAL_DATA *);            /* enSleepIn */

void enONIInitData(EnLOCAL_DATA *dp) {
    T5F a = D_003745E0;
    T5F b = D_00374600;
    s32 m = enGetMode();
    f32 s;
    f32 t;

    dp->u.oni.other = 0;
    dp->kind2 = 1;
    dp->type = 3;
    {
        f32 h = 900.0f;
        enSetSize(dp, 250.0f, h, 800.0f, 850.0f);
    }
    t = b.v[m];
    switch (dp->scp->en_first_status) {
    case 15:
        {
            f32 w = 800.0f;
            enSetSize(dp, 350.0f, 900.0f, w, 850.0f);
        }
        dp->kind2 = 4;
        dp->mlv = 0;
        dp->type = 4;
        dp->sslv = 1;
        dp->u.oni.timer2 = enCalcTimer(180);
        s = 1000000.0f;
        t *= 0.5f;
        enFlagSetMoved(dp);
        dp->flag |= 0x400;
        {
            f32 v = 1.0f;
            f32 *q = &dp->scp->pos.x;
            enSoundCall(0x3EF7, q, v);
        }
        break;
    case 6: {
        T5S c;
        s32 i;
        EnLOCAL_DATA *p;
        s32 n;
        s32 iv;
        register f32 cf;

        dp->mlv = 1;
        dp->slv = 0;
        dp->sslv = 2;
        s = a.v[m];
        n = 0;
        c = D_00374618;
        for (p = D_00588F10, i = 0; i < 32; i++, p++) {
            if (p->kind == 5 && p != dp) {
                p->u.oni.other = dp;
                dp->u.oni.other = p;
                n++;
            }
        }
        dp->u.oni.id = n;
        iv = c.v[enGetMode()];
        ITOF_N(iv, cf);
        warp_check = (f32)(n + 1) * cf;
        enemySetTargetHuman(dp, 1);
        break;
    }
    case 13:
    case 5:
        dp->type = 4;
        dp->flag |= 0x8400;
        enONISetAnime(dp, 15);
        enFlagSetNoDamage(dp);
        enFlagSetDead(dp);
        dp->mlv = 11;
        dp->slv = 0;
        s = 1.0f;
        break;
    default:
        dp->mlv = 0;
        dp->slv = 0;
        dp->sslv = 0;
        s = 1000000.0f;
        enFlagSetMoved(dp);
        break;
    }
    enemySetMoveTarget(dp, s, t);
    if (enCheckSleepIn(dp) != 0) {
        enSleepIn(dp);
    }
}
