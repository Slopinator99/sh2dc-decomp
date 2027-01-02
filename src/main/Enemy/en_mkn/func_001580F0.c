/* CFLAGS: -O2,p */
/* DATA: 0x2D3720 */
/* RODATA: 0x3C2370 */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
s32 enGetMode(void); void enemySetTargetHuman(EnLOCAL_DATA *, s32); s32 enGetPlace(void); void enSetSize(EnLOCAL_DATA *, f32, f32, f32, f32); void enMKNAnimeSet(EnLOCAL_DATA *, s32); void enemySetMoveTarget(EnLOCAL_DATA *, f32, f32); void enSetSeeLightStatus(EnLOCAL_DATA *, f32, f32); s32 enCheckSleepIn(EnLOCAL_DATA *); void enSleepIn(EnLOCAL_DATA *);
static inline void cpv(register f32 *d, register f32 *s) {
    asm {
        .set noreorder
        lq t7, 0(s)
        sq t7, 0(d)
        .set reorder
    }
}
void enMKNInitData(EnLOCAL_DATA *dp) {
    f32 rate;
    s32 mode;
    f32 endu[5] = { 400.0f, 400.0f, 700.0f, 1500.0f, 9999.0f };
    f32 vita[5] = { 10.0f, 190.0f, 285.0f, 380.0f, 450.0f };
    mode = enGetMode();
    dp->kind2 = 1;
    dp->mlv = 0;
    dp->slv = 0;
    enemySetTargetHuman(dp, 0);
#if (defined(VERSION_2001)) || defined(VERSION_SAIGO)
    {
        f32 *p = (f32 *)dp->scp;
        asm {
            lq t7, 32(p)
            sq t7, 192(dp)
        }
    }
#else
    cpv(&dp->u.mkn.stpos[0], &dp->scp->pos.x);
#endif
    switch (enGetPlace()) {
    case 0:
        dp->sslv = 0;
        break;
    default:
        dp->sslv = 4;
        break;
    }
    {
        f32 fb = 800.0f;
        f32 fc = 750.0f;
        f32 fa = 150.0f;
        f32 fd = 750.0f;
        enSetSize(dp, fa, fb, fc, fd);
    }
    dp->type = 2;
    enMKNAnimeSet(dp, 1);
    switch (dp->scp->en_first_status) {
    case 1:
        rate = 1.2f;
        break;
    case 2:
        rate = 0.5f;
        break;
    case 4:
        dp->sslv = 5;
    case 3:
        rate = 0.3f;
        dp->mlv = 11;
        dp->slv = 0;
        enMKNAnimeSet(dp, 0x1A);
        { V2001S(f32 fb = 200.0f; f32 fd = 200.0f; f32 fa = 250.0f; f32 fc = 100.0f;, f32 fb = 200.0f; f32 fd = 200.0f; f32 fa = 250.0f; f32 fc = 100.0f;, f32 fb = 200.0f; f32 fc = 100.0f; f32 fd = 200.0f; f32 fa = 250.0f;) enSetSize(dp, fa, fb, fc, fd); }
        break;
    case 5:
        dp->mlv = 12;
        dp->slv = 0;
        enMKNAnimeSet(dp, dp->lie + 0x1A);
        return;
    case 13:
        enMKNAnimeSet(dp, 0x1E);
        dp->mlv = 12;
        dp->slv = 0;
        rate = 0.0f;
        break;
    case 14:
        enMKNAnimeSet(dp, 0x1F);
        dp->mlv = 12;
        dp->slv = 0;
        rate = 0.0f;
        break;
    case 10:
        dp->sslv = 2;
        dp->mlv = 2;
        dp->slv = 0;
        enMKNAnimeSet(dp, 0x1C);
        dp->flag |= 2;
        dp->lie = 1;
        rate = 1.0f;
        break;
    case 11:
        dp->sslv = 3;
        dp->mlv = 3;
        dp->slv = 0;
        enMKNAnimeSet(dp, 0x1C);
        dp->flag |= 2;
        dp->lie = 1;
        rate = 1.0f;
        break;
    case 9:
        dp->sslv = 6;
        dp->mlv = 1;
        dp->slv = 0;
        rate = 0.7f;
        break;
    default:
        rate = 1.0f;
        break;
    }
    enemySetMoveTarget(dp, rate * endu[mode], rate * vita[mode]);
    {
#ifdef VERSION_2001
        f32 fa = 1500.0f;
        f32 fb = 2000.0f;
#else
        f32 fb = 2000.0f;
        f32 fa = 1500.0f;
#endif
        enSetSeeLightStatus(dp, fa, fb);
    }
    if (enCheckSleepIn(dp)) {
        enSleepIn(dp);
    }
}
