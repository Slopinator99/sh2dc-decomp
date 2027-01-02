/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sub_character.h"
#include "enemy_work.h"
#pragma global_optimizer off

typedef int u128 __attribute__((mode(TI)));


s32 enCheckDamage(EnLOCAL_DATA *); void enSetNewSize(EnLOCAL_DATA *, f32, f32, f32, f32); f32 shRandF(void); f32 enNSEGetAttackProbability(void); s32 enNSECanSeePlayer(EnLOCAL_DATA *); s32 enGetMode(void); void enNSEAnimeReset(EnLOCAL_DATA *, s32); void enNSEAnimeSet(EnLOCAL_DATA *, s32); void enNSEGetAttackSpeed(EnLOCAL_DATA *); void enAttackStart(EnLOCAL_DATA *); void enInitPath(f32 *, f32); void enNSESoundAttackVoice(EnLOCAL_DATA *); void enAttackCheck(EnLOCAL_DATA *, u8); f32 enNSEGetRotSpeed(void); void enMoveAngleToPlayer(EnLOCAL_DATA *, f32); void enNSEAutoRecovery(EnLOCAL_DATA *);
static inline f32 chance(s32 n) {
    f32 k = 0.2f;
    return k + k * n;
}
void enNSECtrlAttack(EnLOCAL_DATA *dp) {
    f32 k;

    if (enCheckDamage(dp)) {
        dp->mlv = 4;
        dp->slv = 0;
        { f32 a = 150.0f; f32 c = 750.0f; f32 d = 750.0f; f32 b = 800.0f; enSetNewSize(dp, a, b, c, d); };
        dp->flag &= ~0x400;
        return;
    }
    switch (dp->slv) {
    case 0:
        if (shRandF() < enNSEGetAttackProbability()) {
            if (enNSECanSeePlayer(dp) == 4 && (k = 0.2f, shRandF() < k + k * enGetMode())) {
                enNSEAnimeReset(dp, 4);
            } else {
                enNSEAnimeReset(dp, 3);
            }
        } else {
            enNSEAnimeSet(dp, 2);
            dp->slv = 2;
            break;
        }
        enNSEGetAttackSpeed(dp);
        { f32 c = 750.0f; f32 d = 750.0f; f32 a = 300.0f; f32 b = 800.0f; enSetNewSize(dp, a, b, c, d); };
        dp->flag |= 0x400;
        enAttackStart(dp);
        enInitPath(&dp->path.angle, dp->scp->rot.y);
        enNSESoundAttackVoice(dp);
        dp->slv++;
        break;
    case 1:
        if (dp->scp->kind == 0x207) {
            enAttackCheck(dp, dp->anim == 3 ? V2001(0x2E, 0x28) : V2001(0x2F, 0x29));
        } else {
            enAttackCheck(dp, dp->anim == 3 ? V2001(0x30, 0x2A) : V2001(0x31, 0x2B));
        }
        if (enGetMode() >= 3 || dp->anim == 3) {
            enMoveAngleToPlayer(dp, enNSEGetRotSpeed());
        }
        if (dp->anim_n == -1) {
            if (enNSECanSeePlayer(dp) >= 3) {
                dp->slv = 0;
            } else {
                dp->mlv = 2;
                dp->slv = 0;
                enSetNewSize(dp, 150.0f, 800.0f, 750.0f, 750.0f);
                dp->flag &= ~0x400;
            }
        }
        break;
    case 2:
        if (dp->anim_n == -1) {
            if (enNSECanSeePlayer(dp) >= 3) {
                dp->slv = 0;
            } else {
                dp->mlv = 2;
                dp->slv = 0;
            }
        }
        break;
    }
    enNSEAutoRecovery(dp);
}
