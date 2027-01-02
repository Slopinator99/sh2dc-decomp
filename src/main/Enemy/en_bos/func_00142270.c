/* CFLAGS: -O2,p */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
/* DATA: 0x002D2CF0 */
extern u32 D_011377FC; s32 enGetMode(void); void enemySetMoveTarget(EnLOCAL_DATA *, f32, f32); void enSetSize(EnLOCAL_DATA *, f32, f32, f32, f32); void enBOSSetAnime(EnLOCAL_DATA *, s32); void enKillAllInsect(void);
void enemySetTargetHuman(EnLOCAL_DATA *); void enEDBClearMark(EnLOCAL_DATA *); s32 enEDBGetDefAfford(void); void enEDBSetAnime(EnLOCAL_DATA *, s32);
void enBOSInitData(EnLOCAL_DATA *dp) {
    s32 mode;
    f32 vit[5] = {1200.0f, 4000.0f, 8000.0f, 20000.0f, 30000.0f};
    mode = enGetMode();
    dp->kind2 = 1;
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    { f32 v = vit[mode]; enemySetMoveTarget(dp, v, v); }
#else
    enemySetMoveTarget(dp, vit[mode], vit[mode]);
#endif
    enSetSize(dp, 250.0f, 800.0f, 100.0f, -150.0f);
    dp->type = 2;
    dp->flag |= 0x402;
    if (mode < 3) {
        dp->u.bos.end_count = 1800;
    } else {
        dp->u.bos.end_count = 18000;
    }
    if (dp->scp->en_first_status == 13) {
        enBOSSetAnime(dp, 9);
#if defined(VERSION_2001) && !defined(VERSION_PAL)
#ifndef VERSION_2001
        { f32 fa = 350.0f; f32 fc = 75.0f; f32 fb = 150.0f; enSetSize(dp, fa, fb, fc, fb); }
#elif defined(VERSION_PAL)
        { f32 fa = 350.0f; f32 fc = 75.0f; f32 fb = 150.0f; enSetSize(dp, fa, fb, fc, fb); }
#else
        { f32 a = 350.0f; f32 c = 75.0f; enSetSize(dp, a, 150.0f, c, 150.0f); }
#endif
#else
        enSetSize(dp, 350.0f, 150.0f, 75.0f, 150.0f);
#endif
        dp->type = 4;
        dp->flag |= 0x10;
        dp->mlv = 5;
        dp->slv = 0;
        enKillAllInsect();
    } else {
#if defined(VERSION_2001) && !defined(VERSION_PAL)
        dp->mlv = 0;
        dp->slv = 0;
        asm { nop }
    }
#else
        dp->mlv = 0;
        dp->slv = 0;
    }
#endif
#ifndef VERSION_2001
    D_011377FC &= ~0x20000;
#endif
}
