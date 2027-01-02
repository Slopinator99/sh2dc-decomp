/* CFLAGS: -O1,p --orig-mfc1 */
#include "types.h"
#include "enemy_work.h"

#pragma fast_fptosi on
extern s32 enLocalWork_Status;
s16 shGetDF(void);
s16 enCalcTimer(s32);
f32 shRandF(void);
void enSoundCall(s32, f32, s8 *);
void enSoundCall3D(s32, f32, s8 *);
void enTYUSoundMove(EnLOCAL_DATA *dp) {
    s8 k;
    s16 d = shGetDF();

    if ((dp->u.tyu.count -= d) > 0) {
        return;
    }
    dp->u.tyu.count = enCalcTimer(20);
    if (dp->flag & 0x1000) {
        do {
            k = 2.0f * shRandF();
        } while (k == dp->u.tyu.moves);
        enSoundCall(k + 0x2FA8, 0.1f, (s8 *)dp->scp + 0x20);
        enSoundCall3D(k + 0x2FA8, 0.2f, (s8 *)dp->scp + 0x20);
    } else {
        do {
            k = 8.0f * shRandF();
        } while (k == dp->u.tyu.moves);
        if (!(enLocalWork_Status & 2)) {
            enSoundCall(k + 0x2FA8, 0.1f, (s8 *)dp->scp + 0x20);
        }
    }
    dp->u.tyu.moves = k;
}
