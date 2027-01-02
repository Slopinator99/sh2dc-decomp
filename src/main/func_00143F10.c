/* CFLAGS: -O2,p */
/* enemyMain: a name of ours, the original name is not known */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"
#include "sub_character.h"
#include "vector_types.h"
typedef int u128 __attribute__((mode(TI)));
/* DATA: 0x2D2E90 */
typedef struct En_ { s8 b0; s8 p1[0xF]; s32 flag; s8 p14[0xC]; SubCharacter *scp; s8 p24[0x78]; f32 f9C; s8 pA0[0x10]; s32 randseed; s8 pB4[0x5C]; } En;
typedef struct { s32 pos[4], kind, type, time, dist; } P8; typedef struct { f32 x0, z0, x1, z1; } Rc; typedef struct { SubCharacter *scp; s32 num; f32 vol, time; } Sq;
typedef struct { En e[32]; P8 p[8]; Rc r[4]; Sq q[8]; s32 CommunicationNum, ForbiddenNum, SoundQueueNum, Status; En *This; s8 p23D4[0x4C]; s32 Max3DSounds, ActiveEnemy, x2428, x242C; } Wk; extern Wk enLocalWork_Data; extern s8 *D_003FF780; extern u32 D_011377FC, D_01137C60; extern u8 D_01137C86;
void enSCUCtrlMain(En *); void enMKNCtrlMain(En *); void enTYUCtrlMain(En *); void enREDCtrlMain(En *); void enONICtrlMain(En *); void enNSECtrlMain(En *); void enIKECtrlMain(En *); void enPAPCtrlMain(En *); void enEDBCtrlMain(En *); void enARMCtrlMain222C20(En *); void enBOSCtrlMain(En *); void enNIKCtrlMain(En *); void enTY2CtrlMain(En *); void enTY3CtrlMain16DE10(En *); void enINSCtrlMain(En *);
void enRoomForbiddenArea(void); s32 enCheckDarkOrBright(s8 *); s32 sh2gfw_Get_NightOrDay(void); s32 BgIsOut(s32); s32 enemyUpdatePlaceMode(void); void shPushRandSeed(s32); void shBattleGetResult(SubCharacter *); void enSetRadioVolume(En *); s32 shPopRandSeed(void); void enResetForbiddenArea(void); f32 shGetDT(void); void enSoundCall(s32, Vec4Xyzw *, f32);
static inline f32 dist(register Vec4Xyzw *a, register Vec4Xyzw *b) {
    register f32 r;

    asm {
        ASM_NOREORDER
        lwc1 r, 0(a)
        lwc1 $f8, 0(b)
        lwc1 $f9, 4(a)
        sub.s r, r, $f8
        lwc1 $f10, 4(b)
        mula.s r, r
        lwc1 r, 8(a)
        lwc1 $f8, 8(b)
        sub.s $f9, $f9, $f10
        sub.s r, r, $f8
        madda.s $f9, $f9
        madd.s r, r, r
        sqrt.s r, r
        ASM_REORDER
    }
    return r;
}
static inline s32 isA(void) {
    return !(((D_011377FC >> 17) & 1) != 0);
}
static inline s32 isN(void) {
    return !isA();
}
static inline s32 isB(void) {
    s32 r = 0;

    if (isA() && ((D_01137C60 >> V2001(18, 15)) & 1)) {
        r = 1;
    }
    return r;
}
static inline s32 isC(void) {
    s32 r = 0;

    if (isB() && D_01137C86 != 0) {
        r = 1;
    }
    return r;
}
#if defined(VERSION_2001) && !defined(VERSION_PAL)
extern void *stage;
#endif
void enemyMain(void) {
    void (*tbl[15])(En *) = {enSCUCtrlMain, enMKNCtrlMain, enTYUCtrlMain, enREDCtrlMain, enONICtrlMain, enNSECtrlMain, enIKECtrlMain, enPAPCtrlMain, enEDBCtrlMain, enARMCtrlMain222C20, enBOSCtrlMain, enNIKCtrlMain, enTY2CtrlMain, enTY3CtrlMain16DE10, enINSCtrlMain};
    f32 d[32];
    s32 id[32];
    s32 i;
    En *e;
    s32 j;
    s32 k;
    s32 n;
    s32 m;
    f32 min;
    f32 ds;
    Vec4Xyzw *pos;
    Rc *r;
    P8 *p;
    Sq *q;
    s32 fl;

    pos = (Vec4Xyzw *)(D_003FF780 + 0x20);
    e = enLocalWork_Data.e;
    n = 0;
    for (i = 0; i < 32; i++, e++) {
        if (e->b0 > 0 && e->b0 < 12) {
            ds = dist((Vec4Xyzw *)(ShVec4 *)&e->scp->pos, pos);
            e->f9C = ds;
            d[n] = ds;
            id[n] = i;
            e->flag &= ~0x1000;
            n++;
        }
    }
    m = n;
    if (enLocalWork_Data.Max3DSounds < n) {
        m = enLocalWork_Data.Max3DSounds;
    }
    for (i = 0; i < m; i++) {
        min = d[i];
        k = i;
        for (j = i + 1; j < n; j++) {
            if (d[j] < min) {
                min = d[j];
                k = j;
            }
        }
        enLocalWork_Data.e[id[k]].flag |= 0x1000;
        d[k] = d[i];
        id[k] = i;
    }
    enRoomForbiddenArea();
    r = enLocalWork_Data.r;
    enLocalWork_Data.Status &= ~1;
    for (i = 0; i < enLocalWork_Data.ForbiddenNum; i++, r++) {
        if (pos->x >= r->x0 && pos->x <= r->x1 && pos->z >= r->z0 && pos->z <= r->z1) {
            enLocalWork_Data.Status |= 1;
            break;
        }
    }
    enLocalWork_Data.x242C = ((enLocalWork_Data.x242C & 1) << 1) | isC();
    if (enCheckDarkOrBright(D_003FF780)) {
        enLocalWork_Data.Status |= 8;
    } else {
        enLocalWork_Data.Status &= ~8;
    }
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    if (sh2gfw_Get_NightOrDay()) {
        if (enLocalWork_Data.x242C & 1) {
            if (BgIsOut(0)) {
                enLocalWork_Data.x2428 = 1;
            } else {
                enLocalWork_Data.x2428 = 2;
            }
        } else if (*(s32 *)((s8 *)stage + 0x24) == 13) {
            enLocalWork_Data.x2428 = 2;
        } else {
            enLocalWork_Data.x2428 = 3;
        }
    } else {
        enLocalWork_Data.x2428 = 0;
    }
#else
    if (sh2gfw_Get_NightOrDay()) {
        if (enLocalWork_Data.x242C & 1) {
            if (BgIsOut(0)) {
                enLocalWork_Data.x2428 = 1;
            } else {
                enLocalWork_Data.x2428 = 2;
            }
        } else {
            enLocalWork_Data.x2428 = 3;
        }
    } else {
        enLocalWork_Data.x2428 = 0;
    }
    if (enemyUpdatePlaceMode()) {
        enLocalWork_Data.Status |= 8;
        enLocalWork_Data.x2428 = 2;
    }
#endif
    e = enLocalWork_Data.e;
    for (i = 0; i < 32; i++, e++) {
        if (e->b0 > 0 && e->b0 < 16) {
            enLocalWork_Data.This = e;
            shPushRandSeed(e->randseed);
            shBattleGetResult(e->scp);
            tbl[e->b0 - 1](e);
            enSetRadioVolume(e);
            e->scp->battle.id = 0;
            e->randseed = shPopRandSeed();
        }
    }
    enResetForbiddenArea();
    if (enLocalWork_Data.CommunicationNum != 0) {
        p = enLocalWork_Data.p;
        for (i = 0; i < 8; i++, p++) {
            if (p->kind != 0 && p->time > 0) {
                if (--p->time <= 0) {
                    p->kind = 0;
                    enLocalWork_Data.CommunicationNum--;
                }
            }
        }
    }
    if (enLocalWork_Data.SoundQueueNum != 0) {
        for (i = 0; i < enLocalWork_Data.SoundQueueNum; i++) {
            q = &enLocalWork_Data.q[i];
            fl = 0;
            if (q->scp->kind == 0) {
                fl = 1;
            } else {
                q->time -= shGetDT();
                if (q->time <= 0.0f) {
                    if (q->num == 0x4272 && q->scp->battle.hp <= 0.0f) {
                        q->num = 0x4271;
                    }
                    { Vec4Xyzw *v = (Vec4Xyzw *)(ShVec4 *)&q->scp->pos; enSoundCall(q->num, v, q->vol); }
                    fl = 1;
                }
            }
            if (fl) {
                if (i == --enLocalWork_Data.SoundQueueNum) {
                    break;
                }
                *q = enLocalWork_Data.q[enLocalWork_Data.SoundQueueNum];
                i--;
            }
        }
    }
    enLocalWork_Data.This = 0;
}
