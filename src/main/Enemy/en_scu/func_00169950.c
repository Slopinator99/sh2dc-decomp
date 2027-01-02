/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
extern s8 D_002D3E50[]; void enAnimeExec(EnLOCAL_DATA *, s8 *, s32); void enSetTrans(EnLOCAL_DATA *); void enSetTransWalk(EnLOCAL_DATA *); s32 BgIsOut(s32); void shSinCosV_Scale(f32 *, f32, f32); f32 *enemyGetTargetPos(EnLOCAL_DATA *); void enEfctPoisonFog(f32 *, f32 *); s32 enemyGetFloorLimit(EnLOCAL_DATA *); void enSoundCall(s32, f32, f32 *); void enSoundCall3D(s32, f32, f32 *); void shEnemySCU_EffectFoot(SubCharacter *, s32);
static inline void cpv(register f32 *d, register f32 *s) {
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
}
void enSCUAnimeExec(EnLOCAL_DATA *dp) {
    f32 pos[4];
    f32 vec[4];
    s32 of;
    of = dp->anim_n;
    enAnimeExec(dp, D_002D3E50, 0x138A);
    if (dp->anim_n == -1 || (dp->flag & 1)) {
        return;
    }
    if ((dp->anim >= 14 && dp->anim <= 21) || dp->anim == 0x1D) {
        enSetTrans(dp);
    } else if (dp->anim >= 11 && dp->anim < 13) {
        enSetTransWalk(dp);
    } else if (dp->anim == 3) {
        if (dp->anim_step < 2 && dp->anim_n > 24000) {
            cpv(pos, &dp->scp->pos.x);
            pos[1] -= 700.0f;
            shSinCosV_Scale(vec, dp->scp->rot.y, BgIsOut(0) ? 2500.0f : 1250.0f);
            vec[1] += 0.5f * (enemyGetTargetPos(dp)[1] - dp->scp->pos.y);
            enEfctPoisonFog(pos, vec);
            if (dp->anim_n > 48000) {
                dp->anim_step = 2;
            }
        }
    } else if (dp->anim == 1) {
        enSetTransWalk(dp);
        if ((dp->anim_s > 0 && ((of < 0x12C0 && dp->anim_n >= 0x12C0) || (of < 0xA8C0 && dp->anim_n >= 0xA8C0))) || (dp->anim_s < 0 && ((of > 0x960 && dp->anim_n <= 0x960) || (of > 0x9600 && dp->anim_n <= 0x9600)))) {
            if (enemyGetFloorLimit(dp)) {
                enSoundCall(0x4978, 1.0f, (f32 *)((s32)dp->scp + 0x20));
            } else if (dp->flag & 0x1000) {
                enSoundCall3D(0x2EF3, 1.0f, (f32 *)((s32)dp->scp + 0x20));
            } else {
                enSoundCall(0x2EF3, 1.0f, (f32 *)((s32)dp->scp + 0x20));
            }
            shEnemySCU_EffectFoot(dp->scp, dp->anim_n < 0x9600 ? 0 : 1);
        }
    }
}
