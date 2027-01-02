/* enNSEInitData (src/Enemy/en_nse.c, beta debug symbols, align) */
#include "types.h"
#include "enemy_work.h"
#include "sub_character.h"

typedef struct { s16 v[5]; } T5S;
typedef struct { f32 v[5]; } T5F;
extern T5S D_002D3940;
extern T5F D_002D3950;
s32 enGetMode(void);
void enemySetTargetHuman(EnLOCAL_DATA *, s32);
void enSetSize(EnLOCAL_DATA *, f32, f32, f32, f32);
void enNSESetAnime(EnLOCAL_DATA *, s32);
void enemySetMoveTarget(EnLOCAL_DATA *, f32, f32);
void enSetSeeLightStatus(EnLOCAL_DATA *, f32, f32);
void enFlagSetMoved(EnLOCAL_DATA *);
s32 enCheckSleepIn(EnLOCAL_DATA *);
void enSleepIn(EnLOCAL_DATA *);

void enNSEInitData(EnLOCAL_DATA *dp) {
    T5S a = D_002D3940;
    T5F b = D_002D3950;
    s32 m = enGetMode();
    f32 s;

    dp->kind2 = 1;
    dp->mlv = 0;
    dp->slv = 0;
    enemySetTargetHuman(dp, 0);
    enSetSize(dp, 150.0f, 800.0f, 750.0f, 750.0f);
    dp->type = 2;
    switch (dp->scp->en_first_status) {
    case 1:
        s = 1.2f;
        break;
    case 2:
        s = 0.5f;
        break;
    case 4:
        dp->sslv = 1;
    case 3:
        s = 0.3f;
        dp->mlv = 6;
        dp->slv = 0;
        enNSESetAnime(dp, 0x1A);
        enSetSize(dp, 200.0f, 200.0f, 100.0f, 200.0f);
        break;
    case 5:
        dp->mlv = 7;
        dp->slv = 0;
        enNSESetAnime(dp, dp->lie + 0x1A);
        return;
    default:
        s = 1.0f;
        break;
    }
    if (dp->scp->kind == 0x20B) {
        s *= 1.2f;
    }
    enemySetMoveTarget(dp, s * a.v[m], s * b.v[m]);
    enSetSeeLightStatus(dp, 2500.0f, 2500.0f);
    enNSESetAnime(dp, 1);
    enFlagSetMoved(dp);
    if (enCheckSleepIn(dp) != 0) {
        enSleepIn(dp);
    }
}
