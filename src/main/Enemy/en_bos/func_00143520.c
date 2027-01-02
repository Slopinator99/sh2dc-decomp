/* CFLAGS: -O2,p */
#include "types.h"
#include "sub_character.h"
#include "enemy_work.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x50]; f32 dist; s8 pA0[0x40]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
s32 enCheckDamage(En *); s32 enemyGetOneHitMode(void); void enReduceHP(En *); void enSetHitBack(En *); s32 enCheckDeath(En *); void enBOSSetAnime(En *, s32);
s32 enBOSCheckDamage(En *dp) {
    En *tp;
    if (enCheckDamage(dp) == 0) {
        return 0;
    }
    if (dp->u8_ >= 0x15 && dp->u8_ <= 0x16) {
        dp->scp->bi.f28 *= 2.0f;
    } else if (dp->u8_ == 0xE || dp->u8_ == 0x11) {
        dp->scp->bi.f28 *= 5.0f;
    }
    if ((dp->u8_ == 8 || dp->u8_ == 9) && enemyGetOneHitMode() == 2) {
        ((SubCharacter *)dp->scp)->battle.hp = 0.0f;
    }
    enReduceHP(dp);
    enSetHitBack(dp);
    dp->flags &= ~0x8000;
    if (enCheckDeath(dp)) {
        tp = ((En *)((EnLOCAL_DATA *)dp)->u.bos.insect_dp);
        if (tp && tp->u0 && tp->act < 2) {
            tp->act = 2;
        }
        dp->act = 5;
        dp->sub = 0;
        return 2;
    }
    if ((dp->u9 == 1 && dp->u8_ != 2 && dp->u8_ != 1) || dp->u8_ == 0xE || dp->u8_ == 0x11 || dp->u8_ == 0x15 || dp->u8_ == 0x16) {
        enBOSSetAnime(dp, 8);
        return 1;
    }
    return 0;
}
