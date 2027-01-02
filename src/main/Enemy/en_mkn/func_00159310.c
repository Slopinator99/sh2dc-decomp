/* CFLAGS: -O2,p */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"
#include "sub_character.h"
#include "enemy_work.h"

typedef int u128 __attribute__((mode(TI)));


typedef struct { f32 x0, x4; } Hs; extern Hs enLocalWork_HitResult_hobj;
s32 enCheckDamage(EnLOCAL_DATA *); f32 enReduceHP(EnLOCAL_DATA *); void enSetHitBack(EnLOCAL_DATA *); f32 enGetPlayerDistance(EnLOCAL_DATA *); void enMKNAnimeReset(EnLOCAL_DATA *, s32); void enSetNewSize(EnLOCAL_DATA *, f32, f32, f32, f32); f32 *enGetPlayerPos(EnLOCAL_DATA *); void shSinCosV_Scale(f32 *, f32, f32); f32 shGetDT(void); s32 enCheckFloor(f32 *); s32 enGetStage(void); void enSoundCall3D(s32, f32 *, f32); void enMKNAnimeSet(EnLOCAL_DATA *, s32); void enFlagSetRotFloor(EnLOCAL_DATA *); void enSetTimer(EnLOCAL_DATA *, s32); s32 enReduceTimer(EnLOCAL_DATA *); void enFlagResetRotFloor(EnLOCAL_DATA *); void enFlagSetMoved(EnLOCAL_DATA *); void enAddHP(EnLOCAL_DATA *, f32); void enFlagSetNoDamage(EnLOCAL_DATA *); void enFlagResetNoDamage(EnLOCAL_DATA *);
static inline f32 sq(register f32 x) {
    asm { sqrt.s x, x }
    return x;
}
static inline void cpv(register f32 *d, register f32 *s) {
    asm {
        .set noreorder
        lq t7, 0(s)
        sq t7, 0(d)
        .set reorder
    }
}
#ifdef VERSION_2001
static inline void cpp(register SubCharacter *s, register f32 *d) {
    asm {
        lq t7, 0x20(s)
        sq t7, 0(d)
    }
}
#endif
static inline s32 ftoi(register f32 x) {
    register s32 r;
    asm {
        .set noreorder
        cvt.w.s x, x
        mfc1 r, x
        V2001(, nop)
        .set reorder
    }
    return r;
}
void enMKNCtrlWaitJump(EnLOCAL_DATA *dp) {
    f32 pos[4];
    f32 *ppos;
    f32 d;

    if (enCheckDamage(dp)) {
        enReduceHP(dp);
        enSetHitBack(dp);
    }
    switch (dp->slv) {
    case 0:
        if (enGetPlayerDistance(dp) < 4000.0f) {
            dp->flag |= 0x8000;
            enMKNAnimeReset(dp, 0x1C);
            { f32 fa = 250.0f; f32 fb = 200.0f; f32 fc = 100.0f; f32 fd = 200.0f; enSetNewSize(dp, fa, fb, fc, fd); }
            dp->u.mkn.fall = -7500.0f;
            dp->slv++;
        }
        break;
    case 1:
        ppos = enGetPlayerPos(dp);
        { SubCharacter *c = dp->scp; f32 v = 2000.0f; f32 *q = dp->vec; shSinCosV_Scale(q, c->rot.y, v); }
        d = dp->u.mkn.fall;
        dp->u.mkn.fall += 9800.0f * shGetDT();
        if (d < 0.0f) {
            dp->anim_s = 0;
            if (dp->u.mkn.fall >= 0.0f) {
                d = enGetPlayerPos(dp)[1] - dp->scp->pos.y;
                d = sq(0.25f + 2.0f * (30.0f * (30.0f * d)) / 9800.0f) - 1.0f;
                dp->anim_s = ftoi(30720.0f / d);
            }
        }
        dp->vec[1] = dp->u.mkn.fall;
#ifdef VERSION_2001
        { SubCharacter *h1 = dp->scp; f32 *h0 = pos; cpp(h1, h0); }
#else
        {
            f32 *s = &dp->scp->pos.x;
            {
                f32 * h0 = pos;
                f32 * h1 = s;
                cpv(h0, h1);
            }
        }
#endif
        if (pos[1] > ppos[1]) {
            pos[1] = ppos[1];
        }
        if (ppos[1] - dp->scp->pos.y < 50.0f && enCheckFloor(pos)) {
            d = enLocalWork_HitResult_hobj.x4;
            if (d <= dp->scp->pos.y) {
                switch (enGetStage()) {
                case 2:
                    { f32 v = 1.0f; f32 *q = &dp->scp->pos.x; enSoundCall3D(V2001N(0x9D3B, 0x9D33), q, v); }
                    break;
                case 3:
                    { f32 v = 1.0f; f32 *q = &dp->scp->pos.x; enSoundCall3D(V2001N(0x9D46, 0x9D3E), q, v); }
                    break;
                }
                dp->scp->pos.y = d;
                dp->vec[1] = 0.0f;
                enMKNAnimeSet(dp, 0x1D);
                dp->flag &= 0xFFFF7FFD;
                dp->sslv = 1;
                enFlagSetRotFloor(dp);
                enSetTimer(dp, 30);
                dp->slv++;
            }
        }
        break;
    case 2:
        if (dp->anim_n == -1 && enReduceTimer(dp) <= 0) {
            enMKNAnimeSet(dp, 0x17);
            enFlagResetRotFloor(dp);
            enFlagSetMoved(dp);
            
#ifdef VERSION_2001
            { f32 fa = 150.0f; f32 fb = 800.0f; f32 fc = 750.0f; enSetNewSize(dp, fa, fb, fc, 750.0f); }
#else
            { f32 fa = 150.0f; f32 fd = 750.0f; f32 fb = 800.0f; f32 fc = 750.0f; enSetNewSize(dp, fa, fb, fc, fd); }
#endif

            enAddHP(dp, 100.0f);
            enFlagSetNoDamage(dp);
            dp->slv++;
        }
        break;
    case 3:
        if (dp->anim_n == -1) {
            enFlagResetNoDamage(dp);
            dp->mlv = 6;
            dp->slv = 0;
        }
        break;
    }
}
