/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sh2_types.h"
#include "sub_character.h"
#include "enemy_work.h"
/* DATA: 0x2D37B8 */

typedef int u128 __attribute__((mode(TI)));


typedef struct { u16 anm; s16 a, b; } Rg; extern EnANIME_DATA EnMKNAnime[];
s32 enCheckDamage(EnLOCAL_DATA *); void enSetNewSize(EnLOCAL_DATA *, f32, f32, f32, f32); void enFlagSetMoved(EnLOCAL_DATA *); f32 shRandF(void); void enMKNAnimeSet(EnLOCAL_DATA *, u16); void enAnimeSetDirectFrame(EnLOCAL_DATA *, s32, u16, s16); void enAnimeFrameSet(EnLOCAL_DATA *, u16); void enAnimePause(EnLOCAL_DATA *); s32 enReduceTimer(EnLOCAL_DATA *); void enSetCommunication(s32, s32, f32 *, s32, f32); void enAnimeRestart(EnLOCAL_DATA *); void enInitPath(f32 *, f32); void enAttackStart(EnLOCAL_DATA *); void enAttackCheck(EnLOCAL_DATA *, u8); void enMoveAngleToPlayer(EnLOCAL_DATA *, f32); s32 enMKNCanSeePlayer2(EnLOCAL_DATA *); void enSetTimer(EnLOCAL_DATA *, s32); s32 enCommunicateTribe(s32, f32 *);
static inline s32 ftoi(register f32 x) {
    register s32 r;
    asm {
        ASM_NOREORDER
        cvt.w.s x, x
        mfc1 r, x
        ASM_REORDER
    }
    return r;
}
void enMKNCtrlMannequin(EnLOCAL_DATA *dp) {
    s32 shr0;
    Rg pose[2] = { { 3, 0, 17 }, { 4, 0, 17 } };
    s32 t;

    if (enCheckDamage(dp)) {
        enSetNewSize(dp, 150.0f, 800.0f, 750.0f, 750.0f);
        dp->mlv = 9;
        dp->slv = 0;
        enFlagSetMoved(dp);
        return;
    }
    switch (dp->slv) {
    case 0:
        t = ftoi(2.0f * shRandF());
        { u16 k = pose[t].anm; enMKNAnimeSet(dp, k); }
        dp->u.mkn.frame = ftoi(pose[t].a + (pose[t].b - pose[t].a + 1) * shRandF());
        enAnimeSetDirectFrame(dp, dp->anim, (shr0 = EnMKNAnime[dp->anim].Anime), shr0 = dp->u.mkn.frame);
        dp->sound_wait = 5;
        dp->slv++;
        break;
    case 1:
        enAnimeFrameSet(dp, dp->u.mkn.frame);
        if (--dp->sound_wait <= 0) {
            enAnimePause(dp);
            dp->slv++;
        }
        break;
    case 3:
        if (enReduceTimer(dp) <= 0) {
            enSetCommunication(2, 1, (f32 *)&dp->scp->pos, 2, 1000.0f);
            enFlagSetMoved(dp);
            enAnimeRestart(dp);
            enInitPath(&dp->path.angle, dp->scp->rot.y);
            enAttackStart(dp);
            enSetNewSize(dp, 350.0f, 800.0f, 750.0f, 750.0f);
            dp->slv++;
        }
        return;
    case 4:
        { u16 k; if (dp->anim == 3) { k = V2001(0x2C, 0x26); } else { k = V2001(0x2D, 0x27); } enAttackCheck(dp, k); }
        enMoveAngleToPlayer(dp, 0.017453292f);
        if (dp->anim_n == -1) {
            { f32 fb = 800.0f; f32 fa = 150.0f; f32 fc = 750.0f; f32 fd = 750.0f; enSetNewSize(dp, fa, fb, fc, fd); }
            dp->mlv = 5;
            dp->slv = 0;
            if (dp->sslv == 0) {
                dp->sslv = 1;
            }
        }
        return;
    }
    t = enMKNCanSeePlayer2(dp);
    if (t == 2) {
        enSetCommunication(2, 1, (f32 *)&dp->scp->pos, 2, 1000.0f);
        dp->mlv = 8;
        dp->slv = 0;
        enFlagSetMoved(dp);
        if (dp->sslv == 0) {
            dp->sslv = 1;
        }
    } else if (t == 1) {
        enSetTimer(dp, 0);
        dp->slv = 3;
    } else if (enCommunicateTribe(2, (f32 *)&dp->scp->pos) && dp->slv != 3) {
        enSetTimer(dp, 90);
        dp->slv = 3;
    }
}
