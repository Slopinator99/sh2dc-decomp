/* CFLAGS: -O2,p --orig-mfc1 */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"
#include "enemy_work.h"

#pragma fast_fptosi on
s32 shGetDF(void);
s32 enCalcTimer(s32);
f32 shRandF(void);
void enSoundCall(f32, s32, void *);
void enSoundCall3D(f32, s32, void *);
s32 enemyGetFloorLimit(s8 *);
void enGetSkeletonMatrix(f32 *, void *, s32);
void shMulMatrix(f32 *, void *, f32 *);
void HH_Effect_Object_Ground_Impact_Post_forEnemy(void *, s32);
void enSCUSoundCrawl(EnLOCAL_DATA *dp) {
    s32 j;
    f32 v[12];
    s8 buf[0x10];
    s8 k;

    if ((dp->u.scu.count -= shGetDF()) > 0) {
        return;
    }
    dp->u.scu.count = enCalcTimer(20);
    if (enemyGetFloorLimit((s8 *)dp)) {
        enGetSkeletonMatrix(v, dp, 11);
        shMulMatrix(v, (s8 *)dp->scp + 0x60, v);
        HH_Effect_Object_Ground_Impact_Post_forEnemy(buf, 0);
        HH_Effect_Object_Ground_Impact_Post_forEnemy(buf, 1);
        enSoundCall(0.3f, 0x4978, (s8 *)dp->scp + 0x20);
    } else if (dp->flag & 0x1000) {
        k = 8.0f * shRandF();
        if (k >= 6) {
            enSoundCall3D(1.0f, 0, (s8 *)dp->scp + 0x20);
        } else {
#ifdef VERSION_2001
            s32 n = (s8)k + 0x2EE9;
            enSoundCall(1.0f, n, (s8 *)dp->scp + 0x20);
#else
            enSoundCall(1.0f, (s8)k + 0x2EE9, (s8 *)dp->scp + 0x20);
#endif
        }
    } else {
        j = 6.0f * shRandF();
        enSoundCall(1.0f, j + 0x2EE9, (s8 *)dp->scp + 0x20);
    }
}
