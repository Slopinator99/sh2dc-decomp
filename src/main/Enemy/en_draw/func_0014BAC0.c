/* CFLAGS: -O2,p */
#include "version.h"
/* RODATA: 0x3C21A0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x14]; f32 x60; s8 p64[0x18]; f32 x7C; s8 p80[0x1C]; f32 dist; s8 pA0[0x40]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
s32 func_001451B0(En *); s32 func_001515F0(En *); s32 func_00144AD0(void); void func_00146BD0(En *, s32); s32 func_00146C30(En *); void func_00145690(En *); void func_00148680(f32 *, f32); f32 *func_00145A10(En *); f32 func_00145B00(En *); s32 func_00145B50(); f32 func_00145BB0(En *); s32 func_00145C10(En *); f32 func_001751B0(f32); f32 func_00146190(f32 *, f32 *); f32 func_001461D0(f32, f32); void func_00147170(f32 *, f32); void func_001755A0(f32 *, f32, f32); void func_00147230(En *, f32); void func_001456D0(En *, u8); void func_00145540(En *, f32, f32, f32, f32); void func_00145F50(En *); void func_00145F70(En *); s32 func_001486C0(En *, f32 *, f32 *);
void func_00151C90(En *, s32); void func_00151CE0(En *, s32); s32 func_00151220(En *); s32 func_00151190(En *); s32 func_00151470(En *, s32); void func_00151430(En *, s32); s32 func_00151A60(En *, f32); void func_00152510(En *); void func_00152660(En *); f32 func_00152740(); f32 func_001525D0(En *); void func_00152840(En *); f32 func_00148F60(En *, f32 *, f32 *); void func_001524A0(En *); s32 func_001527A0(void); s32 func_001527F0(void); s32 func_00151C50(En *);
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
#define SPD(v) { f32 a = v; f32 b = 850.0f; f32 c = 750.0f; f32 d = c; func_00145540(dp, a, b, c, d); }
#define TURN func_001751B0(func_00145B00(dp) - dp->scp->ry)
static inline f32 absf(register f32 x) {
    asm { abs.s x, x }
    return x;
}
f32 *func_001125E0(void); s32 func_001B8E10(void); void func_00176040(u64, s64, s64, s64); void func_001761E0(u64, s64); void func_001760A0(void); void func_001755D0(f32 *, f32 *, f32); void func_0014D130(f32 *, s32, f32, f32); void func_0014D3E0(f32 *, s32, f32, f32, f32); void **func_002647C0(void); void func_0014C910(f32 *, f32 *, f32 *, f32); void func_0014CC60(f32 *, f32, f32 *, f32);
extern u8 D_01236269, D_0123626C; extern s32 D_01101BA4, D_004C5AB8, D_004CA0C8, D_004CA0C0[]; extern f32 D_0058B340; extern u64 *D_0064D810; extern En D_00588F10[];
typedef struct { u8 u0, u1; s8 p2[0xE]; f32 v[4][4]; } Pl;
typedef struct { s8 p0[0x10]; f32 v[4]; s8 p20[0xC]; f32 r; } Cl;
typedef struct { s8 p0[0x1C]; s32 off; s8 p20[0x40]; s32 w1[32]; s32 w2[16]; s32 c1[17]; s32 o164; s32 o168; s32 o16C; s32 o170; } Hd;
typedef struct { s32 cnt; Pl *p[32]; } Ls; extern Ls D_004C59B0[];
typedef struct { s8 p0[0x10]; f32 v[4]; s8 p20[0xC]; f32 r; s8 p30[0x30]; Sc *scp; s8 p64[0x7C]; } Ch; extern Ch D_004C68C0[][32];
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
#define TRI(p) if (!(p)->u1) { func_0014C910((p)->v[0], (p)->v[1], mp, rot); func_0014C910((p)->v[1], (p)->v[2], mp, rot); func_0014C910((p)->v[2], (p)->v[0], mp, rot); } else { func_0014C910((p)->v[0], (p)->v[1], mp, rot); func_0014C910((p)->v[1], (p)->v[2], mp, rot); func_0014C910((p)->v[2], (p)->v[3], mp, rot); func_0014C910((p)->v[3], (p)->v[0], mp, rot); }
#define NEAR (absf(vec[0]) <= 750.0f * D_0058B340 && absf(vec[2]) <= 750.0f * D_0058B340)
void func_0014BAC0(void) {
    s64 h2;
    s64 h;
    void **cl_list;
    Cl *pl2;
    s32 usemax;
    Hd *ch;
    Pl *wall;
    En *dp;
    Cl *clmn;
    s32 i;
    f32 rot;
    Pl *pl;
    f32 *mp;
    Sc *tgt;
    s32 kind;
    void **list_backup;
    f32 pr;
    s32 *ptr;
    f32 vec[4];
    u64 c;
    s32 act;
    s32 n;

    mp = func_001125E0();
    if (D_01236269 == 0 || ((D_01101BA4 >> 6) & 1)) {
        return;
    }
    D_0058B340 = (D_01236269 & 1) ? 60.0f : 90.0f;
    if (D_01236269 < 3) {
        rot = -mp[5] - 1.5707964f;
    } else {
        switch (func_001B8E10()) {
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
    func_00176040(h = 0x1000000000008000, c = 0xE, h2 = -2, 0);
    pp(0x44);
    pp(0x42);
    pp(0x30000);
    pp(0x47);
    func_001761E0(0xF400000000008000, 0x055555555D105D10);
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
    func_001761E0(0x1000000000008000, 0xE);
    pp(0x009B004D01C70179);
    pp(0x40);
    func_001760A0();
    dp = D_00588F10;
    for (i = 0; i < 32; i++, dp++) {
        if (dp->u0 != 0 && (*(s32 *)((s32)dp->scp + 4) & 0x10)) {
            { f32 *q = SPOS; vsub(q, mp, vec); }
            if (NEAR) {
                func_001755D0(vec, vec, rot);
                pr = dp->scp->ry + rot;
                if (*(s32 *)((s32)dp->scp + 0x170) & 2) {
                    c = 0x60101010;
                } else {
                    c = 0x4030FF30;
                }
                switch (dp->u0) {
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                case 9:
                case 10:
                    func_0014D130(vec, c, pr, dp->x7C);
                    break;
                case 7:
                    func_0014D3E0(vec, c, pr, 1.2f * dp->x7C, dp->x7C);
                    break;
                case 8:
                    func_0014D3E0(vec, c, pr, 0.5f * dp->x7C, 0.8f * dp->x7C);
                    break;
                case 11:
                    { f32 u = 0.8f * dp->x7C; f32 w = 0.5f * dp->x7C; func_0014D3E0(vec, c, pr, u, w); }
                    break;
                case 15:
                    { f32 k = 100.0f; func_0014D130(vec, c, pr, k); }
                    break;
                default:
                    func_0014D130(vec, 0, pr, dp->x7C);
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
    { f32 k = 200.0f; func_0014D130(vec, c, pr, k); }
    tgt = 0;
    list_backup = cl_list = func_002647C0();
    func_00176040(0x4400000000008000, 0x5D10, -3, 4);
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
    func_001760A0();
    func_00176040(0x6400000000008000, 0x555D10, -3, 4);
    cl_list = list_backup;
    while ((ch = *cl_list++)) {
        if (ch->off) {
            continue;
        }
        clmn = (Cl *)((s32)ch + ch->o170);
        for (act = 0; act < 16; act++) {
            for (ptr = (s32 *)((s32)ch + ch->c1[act]); *ptr != -1; ptr++) {
                pl2 = &clmn[*ptr];
                func_0014CC60(pl2->v, pl2->r, mp, rot);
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
        func_0014CC60(D_004C68C0[n][i].v, D_004C68C0[n][i].r, mp, rot);
    }
    func_001760A0();
    if (tgt) {
        { f32 *d = vec; f32 *q = (f32 *)((s32)tgt + 0x20); vsub(q, mp, d); }
        if (NEAR) {
            func_001755D0(vec, vec, rot);
            func_0014D130(vec, 0x40C030C0, tgt->ry + rot, 150.0f);
        }
    }
    func_00176040(0x1000000000008000, 0xE, -5, 0);
    pp(0x01FF000001FF0000);
    pp(0x40);
    func_001760A0();
}
