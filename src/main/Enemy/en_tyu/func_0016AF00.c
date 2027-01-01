/* CFLAGS: -O2,p */
/* enTYUCtrlChase (src/Enemy/en_tyu.c, beta debug symbols, align) */
#include "types.h"
#include "enemy_work.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
typedef int u128 __attribute__((mode(TI)));
s32 func_001451B0(EnLOCAL_DATA *);
void func_0016D3C0(EnLOCAL_DATA *, s32);
f32 func_00145B00(EnLOCAL_DATA *);
void func_00148680(f32 *, f32);
void func_00146040(EnLOCAL_DATA *);
f32 *func_00145A10(EnLOCAL_DATA *);
void func_001486C0(EnLOCAL_DATA *, f32 *, void *);
void func_00147170(f32 *, f32);
f32 func_00146200(s8 *, f32, f32 *);
f32 func_0016D440(void);
void func_001755A0(u128 *, f32, f32);
s32 func_0016D260(EnLOCAL_DATA *);
s32 func_00145610(EnLOCAL_DATA *);
void func_0016D390(EnLOCAL_DATA *);
void func_0016D5C0(EnLOCAL_DATA *);
void func_0016CD40(EnLOCAL_DATA *);
void func_0016AF00(EnLOCAL_DATA *dp) {
    s8 *b = (s8 *)dp;
    f32 t;
    f32 a;
    s32 r;

    if (func_001451B0(dp)) {
        b[2] = 7;
        b[3] = 0;
        return;
    }
    if (b[3] == 0) {
        func_0016D3C0(dp, 1);
        func_00148680(&dp->path.angle, func_00145B00(dp));
        func_00146040(dp);
        b[3]++;
    }
    func_001486C0(dp, func_00145A10(dp), (s8 *)dp->scp + 0x20);
    func_00147170(&dp->path.angle, 0.08726646f);
    t = func_0016D440() * func_00146200((s8 *)dp->scp + 0x20, dp->path.angle, func_00145A10(dp));
    a = dp->path.angle;
    M2C_FIELD((s8 *)dp->scp, f32 *, 0x34) = a;
    func_001755A0((u128 *)&dp->vec, a, t);
    r = func_0016D260(dp);
    if (r == 2) {
        b[2] = 6;
        b[3] = 0;
    } else if (r == 0) {
        b[2] = 0;
        b[3] = 0;
        asm { nop }
    }
    if (func_00145610(dp) && dp->p_dist < 300.0f) {
        (*(u128 *)&dp->vec) = 0;
    }
    func_0016D390(dp);
    func_0016D5C0(dp);
    func_0016CD40(dp);
}
