/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
/* RODATA: 0x3C21A0 */

typedef int u128 __attribute__((mode(TI)));
s32 enCheckDamage(EnLOCAL_DATA *); s32 enEDBCheckDamage(EnLOCAL_DATA *); s32 enGetMode(void); void enSetTimer(EnLOCAL_DATA *, s32); s32 enReduceTimer(EnLOCAL_DATA *); void enAttackStart(EnLOCAL_DATA *); void enInitPath(f32 *, f32); f32 *enemyGetTargetPos(EnLOCAL_DATA *); f32 enGetPlayerDirection(EnLOCAL_DATA *); s32 enGetPlayerWeapon(); f32 enGetPlayerAngle(EnLOCAL_DATA *); s32 enCheckPlayerCondition(EnLOCAL_DATA *); f32 shAngleRegulate(f32); f32 enCalcDirection(f32 *, f32 *); f32 enCalcAngleDifference(f32, f32); void enMoveAngle(f32 *, f32); void shSinCosV_Scale(f32 *, f32, f32); void enMoveAngleToPlayer(EnLOCAL_DATA *, f32); void enAttackCheck(EnLOCAL_DATA *, u8); void enSetNewSize(EnLOCAL_DATA *, f32, f32, f32, f32); void enFlagSetCritical(EnLOCAL_DATA *); void enFlagResetCritical(EnLOCAL_DATA *); s32 enSetPath(EnLOCAL_DATA *, f32 *, f32 *);
void enEDBSetAnime(EnLOCAL_DATA *, s32); void enEDBSetAnimeForce(EnLOCAL_DATA *, s32); s32 enEDBGetNearMeat(EnLOCAL_DATA *); s32 enEDBCheckArriveCorner(EnLOCAL_DATA *); s32 enEDBCheckMark(EnLOCAL_DATA *, s32); void enEDBSetMark(EnLOCAL_DATA *, s32); s32 enEDBCheckAttackStart(EnLOCAL_DATA *, f32); void enEDBGetSpeed(EnLOCAL_DATA *); void enEDBGetHoldSpeed(EnLOCAL_DATA *); f32 enEDBGetAimingSpeed(); f32 enEDBGetRunSpeed(EnLOCAL_DATA *); void enEDBAddAfford(EnLOCAL_DATA *); f32 enCheckPath(EnLOCAL_DATA *, f32 *, f32 *); void enEDBAutoRecovery(EnLOCAL_DATA *); s32 enEDBGetDefAfford(void); s32 enEDBGetPunchLimit(void); s32 enEDBIsOnScreen(EnLOCAL_DATA *);
#define SPOS ((f32 *)((s32)dp->scp + 0x20))
#define ST(a, s) dp->act = a; dp->sub = s;
#define XDC (dp->pA0[0x3C])
#define XE0 (*(s8 *)&dp->comm)
#define XE1 (((s8 *)&dp->comm)[1])
#define XE2 (((s8 *)&dp->comm)[2])
#define XE3 (((s8 *)&dp->comm)[3])
#define XE4 (dp->pE4[0])
#define XA8 (*(s32 *)&dp->pA0[8])
#define X40 ((f32 *)&dp->p2C[0x14])
#define SPD(v) { f32 a = v; f32 b = 850.0f; f32 c = 750.0f; f32 d = c; enSetNewSize(dp, a, b, c, d); }
#define TURN shAngleRegulate(enGetPlayerDirection(dp) - dp->scp->ry)
static inline f32 absf(register f32 x) {
    asm { abs.s x, x }
    return x;
}
f32 *GetPlayerInfoForCameraCtrl(void); s32 RoomNameJms(void); void spkOpenDGiftag(u64, s64, s64, s64); void spkCloseOpenDGiftag(u64, s64); void spkCloseGiftag(void); void shRotVectorY(f32 *, f32 *, f32); void enDrawTriangle(f32 *, s32, f32, f32); void enDrawBox(f32 *, s32, f32, f32, f32); void **loadBgCLD_GetLoadedDataAddrList(void); void enDrawWall(f32 *, f32 *, f32 *, f32); void enDrawColumn(f32 *, f32, f32 *, f32);
extern u8 D_01236269, D_0123626C; extern s32 D_01101BA4, D_004C5AB8, D_004CA0C8, D_004CA0C0[]; extern f32 D_0058B340; extern u64 *D_0064D810; extern EnLOCAL_DATA D_00588F10[];
typedef struct { u8 u0, u1; s8 p2[0xE]; f32 v[4][4]; } Pl;
typedef struct { s8 p0[0x10]; f32 v[4]; s8 p20[0xC]; f32 r; } Cl;
typedef struct { s8 p0[0x1C]; s32 off; s8 p20[0x40]; s32 w1[32]; s32 w2[16]; s32 c1[17]; s32 o164; s32 o168; s32 o16C; s32 o170; } Hd;
typedef struct { s32 cnt; Pl *p[32]; } Ls; extern Ls D_004C59B0[];
typedef struct { s8 p0[0x10]; f32 v[4]; s8 p20[0xC]; f32 r; s8 p30[0x30]; SubCharacter *scp; s8 p64[0x7C]; } Ch; extern Ch D_004C68C0[][32];
static inline void pp(register u64 v) {
    register u64 *p = D_0064D810;
    D_0064D810 = p + 1;
    asm { sd v, 0(p) }
}
static inline void vsub(register f32 *a, register f32 *b, register f32 *d) {
    asm {
        .set noreorder
        lqc2 vf4, 0(a)
        lqc2 vf5, 0(b)
        vsub.xyzw vf4, vf4, vf5
        sqc2 vf4, 0(d)
        .set reorder
    }
}
static inline void vzero(register f32 *d) {
    asm { sq zero, 0(d) }
}
#define TRI(p) if (!(p)->u1) { enDrawWall((p)->v[0], (p)->v[1], mp, rot); enDrawWall((p)->v[1], (p)->v[2], mp, rot); enDrawWall((p)->v[2], (p)->v[0], mp, rot); } else { enDrawWall((p)->v[0], (p)->v[1], mp, rot); enDrawWall((p)->v[1], (p)->v[2], mp, rot); enDrawWall((p)->v[2], (p)->v[3], mp, rot); enDrawWall((p)->v[3], (p)->v[0], mp, rot); }
#define NEAR (absf(vec[0]) <= 750.0f * D_0058B340 && absf(vec[2]) <= 750.0f * D_0058B340)
void enDrawRadar(void) {
    s64 h2;
    s64 h;
    void **cl_list;
    Cl *pl2;
    s32 usemax;
    Hd *ch;
    Pl *wall;
    EnLOCAL_DATA *dp;
    Cl *clmn;
    s32 i;
    f32 rot;
    Pl *pl;
    f32 *mp;
    SubCharacter *tgt;
    s32 kind;
    void **list_backup;
    f32 pr;
    s32 *ptr;
    f32 vec[4];
    u64 c;
    s32 act;
    s32 n;

    mp = GetPlayerInfoForCameraCtrl();
    if (D_01236269 == 0 || ((D_01101BA4 >> 6) & 1)) {
        return;
    }
    D_0058B340 = (D_01236269 & 1) ? 60.0f : 90.0f;
    if (D_01236269 < 3) {
        rot = -mp[5] - 1.5707964f;
    } else {
        switch (RoomNameJms()) {
        case 1:
            rot = 3.1415927f;
            break;
        case 5:
            rot = -3.054326057434082f;
            break;
        case 0x5C:
        case 0x5D:
            rot = 1.5707964f;
            break;
        default:
            rot = -1.5707964f;
            break;
        }
    }
    spkOpenDGiftag(h = 0x1000000000008000, c = 0xE, h2 = -2, 0);
    pp(0x44);
    pp(0x42);
    pp(0x30000);
    pp(0x47);
    spkCloseOpenDGiftag(0xF400000000008000, 0x055555555D105D10);
    pp(0x46);
    pp(0x3F80000010000000);
    pp(0x74D08790);
    pp(0x79B08C70);
    pp(0x42);
    pp(0x3F80000040808080);
    { h = 0x74C00000; pp(h | 0x8780); pp(h | 0x8C80); }
    { h = 0x79C00000; pp(h | 0x8C80); pp(h | 0x8780); }
    h2 = 0x74B00000;
    pp(h2 | 0x8780);
    pp(h2 | 0x8C90);
    { h = 0x79D00000; pp(h | 0x8C90); pp(h | 0x8770); }
    pp(h2 | 0x8770);
    spkCloseOpenDGiftag(0x1000000000008000, 0xE);
    pp(0x009B004D01C70179);
    pp(0x40);
    spkCloseGiftag();
    dp = D_00588F10;
    for (i = 0; i < 32; i++, dp++) {
        if (dp->kind != 0 && (dp->scp->status & 0x10)) {
            { f32 *q = SPOS; vsub(q, mp, vec); }
            if (NEAR) {
                shRotVectorY(vec, vec, rot);
                pr = dp->scp->rot.y + rot;
                if (dp->scp->battle.status & 2) {
                    c = 0x60101010;
                } else {
                    c = 0x4030FF30;
                }
                switch (dp->kind) {
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                case 9:
                case 10:
                    enDrawTriangle(vec, c, pr, dp->size);
                    break;
                case 7:
                    enDrawBox(vec, c, pr, 1.2f * dp->size, dp->size);
                    break;
                case 8:
                    enDrawBox(vec, c, pr, 0.5f * dp->size, 0.8f * dp->size);
                    break;
                case 11:
                    { f32 u = 0.8f * dp->size; f32 w = 0.5f * dp->size; enDrawBox(vec, c, pr, u, w); }
                    break;
                case 15:
                    { f32 k = 100.0f; enDrawTriangle(vec, c, pr, k); }
                    break;
                default:
                    enDrawTriangle(vec, 0, pr, dp->size);
                    break;
                case 12:
                    break;
                }
            }
        }
    }
    if (D_01236269 < 3) {
        pr = -1.5707964f;
    } else {
        pr = mp[5] + rot;
    }
    c = 0x4030FF30;
    vzero(vec);
    { f32 k = 200.0f; enDrawTriangle(vec, c, pr, k); }
    tgt = 0;
    list_backup = cl_list = loadBgCLD_GetLoadedDataAddrList();
    spkOpenDGiftag(0x4400000000008000, 0x5D10, -3, 4);
    while ((ch = *cl_list++)) {
        if (ch->off) {
            continue;
        }
        wall = (Pl *)((s32)ch + ch->o164);
        for (act = 0; act < 16; act++) {
            for (ptr = (s32 *)((s32)ch + ch->w1[act]); *ptr != -1; ptr++) {
                pl = &wall[*ptr];
                TRI(pl)
            }
        }
        wall = (Pl *)((s32)ch + ch->o16C);
        for (act = 0; act < 16; act++) {
            for (ptr = (s32 *)((s32)ch + ch->w2[act]); *ptr != -1; ptr++) {
                pl = &wall[*ptr];
                TRI(pl)
            }
        }
    }
    n = (D_004C5AB8 == 0) ? 1 : 0;
    for (i = 0; i < D_004C59B0[n].cnt; i++) {
        for (pl = D_004C59B0[n].p[i]; pl->u0 != 0; pl++) {
            TRI(pl)
        }
    }
    spkCloseGiftag();
    spkOpenDGiftag(0x6400000000008000, 0x555D10, -3, 4);
    cl_list = list_backup;
    while ((ch = *cl_list++)) {
        if (ch->off) {
            continue;
        }
        clmn = (Cl *)((s32)ch + ch->o170);
        for (act = 0; act < 16; act++) {
            for (ptr = (s32 *)((s32)ch + ch->c1[act]); *ptr != -1; ptr++) {
                pl2 = &clmn[*ptr];
                enDrawColumn(pl2->v, pl2->r, mp, rot);
            }
        }
    }
    n = (D_004CA0C8 == 0) ? 1 : 0;
    usemax = D_004CA0C0[n];
    for (i = 0; i < usemax; i++) {
        kind = *(s16 *)((s32)D_004C68C0[n][i].scp + 0x10);
        if (kind >= 0x100 && kind <= 0x103) {
            continue;
        }
        if (kind >= 0x200 && kind <= 0x20B) {
            continue;
        }
        if (kind == 0x105) {
            tgt = D_004C68C0[n][i].scp;
            continue;
        }
#ifndef VERSION_2001
        if (D_0123626C == 1 && kind == 0x10E) {
            continue;
        }
#endif
        enDrawColumn(D_004C68C0[n][i].v, D_004C68C0[n][i].r, mp, rot);
    }
    spkCloseGiftag();
    if (tgt) {
        { f32 *d = vec; f32 *q = (f32 *)((s32)tgt + 0x20); vsub(q, mp, d); }
        if (NEAR) {
            shRotVectorY(vec, vec, rot);
            enDrawTriangle(vec, 0x40C030C0, tgt->rot.y + rot, 150.0f);
        }
    }
    spkOpenDGiftag(0x1000000000008000, 0xE, -5, 0);
    pp(0x01FF000001FF0000);
    pp(0x40);
    spkCloseGiftag();
}
