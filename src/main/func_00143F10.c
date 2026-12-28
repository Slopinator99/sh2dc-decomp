/* CFLAGS: -O2,p */
#include "jp_as_eu.h"
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
/* DATA: 0x2D2E90 */
typedef struct { f32 x, y, z, w; } V; typedef struct { s16 h0[8]; s16 h10; s8 p12[0xE]; V v20; s8 p30[0x100]; s16 h130; s8 p132[0x32]; f32 f164; } Ch;
typedef struct En_ { s8 b0; s8 p1[0xF]; s32 x10; s8 p14[0xC]; Ch *x20; s8 p24[0x78]; f32 f9C; s8 pA0[0x10]; s32 xB0; s8 pB4[0x5C]; } En;
typedef struct { s32 x0[4], x10, x14, x18, x1C; } P8; typedef struct { f32 x0, z0, x1, z1; } Rc; typedef struct { Ch *x0; s32 x4; f32 f8, fC; } Sq;
typedef struct { En e[32]; P8 p[8]; Rc r[4]; Sq q[8]; s32 x23C0, x23C4, x23C8, x23CC; En *x23D0; s8 p23D4[0x4C]; s32 x2420, x2424, x2428, x242C; } Wk; extern Wk D_00588F10; extern s8 *D_003FF780; extern u32 D_011377FC, D_01137C60; extern u8 D_01137C86;
void func_001658C0(En *); void func_00158460(En *); void func_0016A910(En *); void func_00162410(En *); void func_0020FAA0(En *); void func_0015C5C0(En *); void func_00155810(En *); void func_0015ECB0(En *); void func_0014D8F0(En *); void func_00222C20(En *); void func_001423F0(En *); void func_00152920(En *); void func_0016D880(En *); void func_0016DE10(En *); void func_0026FDA0(En *);
void func_0014AE60(void); s32 func_00144AE0(s8 *); s32 func_001849B0(void); s32 func_001BAAB0(s32); s32 func_00144CB0(void); void func_00175730(s32); void func_001250C0(Ch *); void func_00147060(En *); s32 func_00175750(void); void func_0014ADF0(void); f32 func_00206960(void); void func_0014AB90(s32, V *, f32);
static inline f32 dist(register V *a, register V *b) {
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
extern void *D_011377A0;
#endif
void func_00143F10(void) {
    void (*tbl[15])(En *) = {func_001658C0, func_00158460, func_0016A910, func_00162410, func_0020FAA0, func_0015C5C0, func_00155810, func_0015ECB0, func_0014D8F0, func_00222C20, func_001423F0, func_00152920, func_0016D880, func_0016DE10, func_0026FDA0};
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
    V *pos;
    Rc *r;
    P8 *p;
    Sq *q;
    s32 fl;

    pos = (V *)(D_003FF780 + 0x20);
    e = D_00588F10.e;
    n = 0;
    for (i = 0; i < 32; i++, e++) {
        if (e->b0 > 0 && e->b0 < 12) {
            ds = dist(&e->x20->v20, pos);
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
    func_0014AE60();
    r = D_00588F10.r;
    D_00588F10.x23CC &= ~1;
    for (i = 0; i < D_00588F10.x23C4; i++, r++) {
        if (pos->x >= r->x0 && pos->x <= r->x1 && pos->z >= r->z0 && pos->z <= r->z1) {
            D_00588F10.x23CC |= 1;
            break;
        }
    }
    D_00588F10.x242C = ((D_00588F10.x242C & 1) << 1) | isC();
    if (func_00144AE0(D_003FF780)) {
        D_00588F10.x23CC |= 8;
    } else {
        D_00588F10.x23CC &= ~8;
    }
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    if (func_001849B0()) {
        if (D_00588F10.x242C & 1) {
            if (func_001BAAB0(0)) {
                D_00588F10.x2428 = 1;
            } else {
                D_00588F10.x2428 = 2;
            }
        } else if (*(s32 *)((s8 *)D_011377A0 + 0x24) == 13) {
            D_00588F10.x2428 = 2;
        } else {
            D_00588F10.x2428 = 3;
        }
    } else {
        D_00588F10.x2428 = 0;
    }
#else
    if (func_001849B0()) {
        if (D_00588F10.x242C & 1) {
            if (func_001BAAB0(0)) {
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
    if (func_00144CB0()) {
        D_00588F10.x23CC |= 8;
        D_00588F10.x2428 = 2;
    }
#endif
    e = D_00588F10.e;
    for (i = 0; i < 32; i++, e++) {
        if (e->b0 > 0 && e->b0 < 16) {
            D_00588F10.x23D0 = e;
            func_00175730(e->xB0);
            func_001250C0(e->x20);
            tbl[e->b0 - 1](e);
            func_00147060(e);
            e->x20->h130 = 0;
            e->xB0 = func_00175750();
        }
    }
    func_0014ADF0();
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
            if (q->x0->h10 == 0) {
                fl = 1;
            } else {
                q->fC -= func_00206960();
                if (q->fC <= 0.0f) {
                    if (q->x4 == 0x4272 && q->x0->f164 <= 0.0f) {
                        q->x4 = 0x4271;
                    }
                    { V *v = &q->x0->v20; func_0014AB90(q->x4, v, q->f8); }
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
