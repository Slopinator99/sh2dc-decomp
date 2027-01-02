/* CFLAGS: -O2,p */
/* enemyMain: a name of ours, the original name is not known */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"
#include "sub_character.h"
#include "vector_types.h"
typedef int u128 __attribute__((mode(TI)));
/* DATA: 0x2D2E90 */
typedef struct En_ { s8 b0; s8 p1[0xF]; s32 x10; s8 p14[0xC]; SubCharacter *x20; s8 p24[0x78]; f32 f9C; s8 pA0[0x10]; s32 xB0; s8 pB4[0x5C]; } En;
typedef struct { s32 x0[4], x10, x14, x18, x1C; } P8; typedef struct { f32 x0, z0, x1, z1; } Rc; typedef struct { SubCharacter *x0; s32 x4; f32 f8, fC; } Sq;
typedef struct { En e[32]; P8 p[8]; Rc r[4]; Sq q[8]; s32 x23C0, x23C4, x23C8, x23CC; En *x23D0; s8 p23D4[0x4C]; s32 x2420, x2424, x2428, x242C; } Wk; extern Wk D_00588F10; extern s8 *D_003FF780; extern u32 D_011377FC, D_01137C60; extern u8 D_01137C86;
void enSCUCtrlMain(En *); void enMKNCtrlMain(En *); void enTYUCtrlMain(En *); void enREDCtrlMain(En *); void enONICtrlMain(En *); void enNSECtrlMain(En *); void enIKECtrlMain(En *); void enPAPCtrlMain(En *); void enEDBCtrlMain(En *); void enARMCtrlMain222C20(En *); void enBOSCtrlMain(En *); void enNIKCtrlMain(En *); void enTY2CtrlMain16D880(En *); void enTY3CtrlMain16DE10(En *); void enINSCtrlMain(En *);
void enemySetNoEntryColumns(void); s32 enCheckDarkOrBright(s8 *); s32 sh2gfw_Get_NightOrDay(void); s32 BgIsOut(s32); s32 enemyUpdatePlaceMode(void); void shPushRandSeed(s32); void shBattleGetResult(SubCharacter *); void enSetRadioVolume(En *); s32 shPopRandSeed(void); void enResetForbiddenArea(void); f32 shGetDT(void); void enSoundCall(s32, Vec4Xyzw *, f32);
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
    void (*tbl[15])(En *) = {enSCUCtrlMain, enMKNCtrlMain, enTYUCtrlMain, enREDCtrlMain, enONICtrlMain, enNSECtrlMain, enIKECtrlMain, enPAPCtrlMain, enEDBCtrlMain, enARMCtrlMain222C20, enBOSCtrlMain, enNIKCtrlMain, enTY2CtrlMain16D880, enTY3CtrlMain16DE10, enINSCtrlMain};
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
    e = D_00588F10.e;
    n = 0;
    for (i = 0; i < 32; i++, e++) {
        if (e->b0 > 0 && e->b0 < 12) {
            ds = dist((Vec4Xyzw *)(ShVec4 *)&e->x20->pos, pos);
            e->f9C = ds;
            d[n] = ds;
            id[n] = i;
            e->x10 &= ~0x1000;
            n++;
        }
    }
    m = n;
    if (D_00588F10.x2420 < n) {
        m = D_00588F10.x2420;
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
        D_00588F10.e[id[k]].x10 |= 0x1000;
        d[k] = d[i];
        id[k] = i;
    }
    enemySetNoEntryColumns();
    r = D_00588F10.r;
    D_00588F10.x23CC &= ~1;
    for (i = 0; i < D_00588F10.x23C4; i++, r++) {
        if (pos->x >= r->x0 && pos->x <= r->x1 && pos->z >= r->z0 && pos->z <= r->z1) {
            D_00588F10.x23CC |= 1;
            break;
        }
    }
    D_00588F10.x242C = ((D_00588F10.x242C & 1) << 1) | isC();
    if (enCheckDarkOrBright(D_003FF780)) {
        D_00588F10.x23CC |= 8;
    } else {
        D_00588F10.x23CC &= ~8;
    }
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    if (sh2gfw_Get_NightOrDay()) {
        if (D_00588F10.x242C & 1) {
            if (BgIsOut(0)) {
                D_00588F10.x2428 = 1;
            } else {
                D_00588F10.x2428 = 2;
            }
        } else if (*(s32 *)((s8 *)stage + 0x24) == 13) {
            D_00588F10.x2428 = 2;
        } else {
            D_00588F10.x2428 = 3;
        }
    } else {
        D_00588F10.x2428 = 0;
    }
#else
    if (sh2gfw_Get_NightOrDay()) {
        if (D_00588F10.x242C & 1) {
            if (BgIsOut(0)) {
                D_00588F10.x2428 = 1;
            } else {
                D_00588F10.x2428 = 2;
            }
        } else {
            D_00588F10.x2428 = 3;
        }
    } else {
        D_00588F10.x2428 = 0;
    }
    if (enemyUpdatePlaceMode()) {
        D_00588F10.x23CC |= 8;
        D_00588F10.x2428 = 2;
    }
#endif
    e = D_00588F10.e;
    for (i = 0; i < 32; i++, e++) {
        if (e->b0 > 0 && e->b0 < 16) {
            D_00588F10.x23D0 = e;
            shPushRandSeed(e->xB0);
            shBattleGetResult(e->x20);
            tbl[e->b0 - 1](e);
            enSetRadioVolume(e);
            e->x20->battle.id = 0;
            e->xB0 = shPopRandSeed();
        }
    }
    enResetForbiddenArea();
    if (D_00588F10.x23C0 != 0) {
        p = D_00588F10.p;
        for (i = 0; i < 8; i++, p++) {
            if (p->x10 != 0 && p->x18 > 0) {
                if (--p->x18 <= 0) {
                    p->x10 = 0;
                    D_00588F10.x23C0--;
                }
            }
        }
    }
    if (D_00588F10.x23C8 != 0) {
        for (i = 0; i < D_00588F10.x23C8; i++) {
            q = &D_00588F10.q[i];
            fl = 0;
            if (q->x0->kind == 0) {
                fl = 1;
            } else {
                q->fC -= shGetDT();
                if (q->fC <= 0.0f) {
                    if (q->x4 == 0x4272 && q->x0->battle.hp <= 0.0f) {
                        q->x4 = 0x4271;
                    }
                    { Vec4Xyzw *v = (Vec4Xyzw *)(ShVec4 *)&q->x0->pos; enSoundCall(q->x4, v, q->f8); }
                    fl = 1;
                }
            }
            if (fl) {
                if (i == --D_00588F10.x23C8) {
                    break;
                }
                *q = D_00588F10.q[D_00588F10.x23C8];
                i--;
            }
        }
    }
    D_00588F10.x23D0 = 0;
}
