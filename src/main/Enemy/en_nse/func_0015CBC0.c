/* CFLAGS: -O2,p */
#include "enemy_work.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
s32 func_001451B0(EnLOCAL_DATA *); s32 func_001515F0(EnLOCAL_DATA *); s32 func_00144AD0(void); void func_00146BD0(EnLOCAL_DATA *, s32); s32 func_00146C30(EnLOCAL_DATA *); void func_00145690(EnLOCAL_DATA *); void func_00148680(f32 *, f32); f32 *func_00145A10(EnLOCAL_DATA *); f32 func_00145B00(EnLOCAL_DATA *); s32 func_00145B50(); f32 func_00145BB0(EnLOCAL_DATA *); s32 func_00145C10(EnLOCAL_DATA *); f32 func_001751B0(f32); f32 func_00146190(f32 *, f32 *); f32 func_001461D0(f32, f32); void func_00147170(f32 *, f32); void func_001755A0(f32 *, f32, f32); void func_00147230(EnLOCAL_DATA *, f32); void func_001456D0(EnLOCAL_DATA *, u8); void func_00145540(EnLOCAL_DATA *, f32, f32, f32, f32); void func_00145F50(EnLOCAL_DATA *); void func_00145F70(EnLOCAL_DATA *); s32 func_001486C0(EnLOCAL_DATA *, f32 *, f32 *);
void func_00151C90(EnLOCAL_DATA *, s32); void func_00151CE0(EnLOCAL_DATA *, s32); s32 func_00151220(EnLOCAL_DATA *); s32 func_00151190(EnLOCAL_DATA *); s32 func_00151470(EnLOCAL_DATA *, s32); void func_00151430(EnLOCAL_DATA *, s32); s32 func_00151A60(EnLOCAL_DATA *, f32); void func_00152510(EnLOCAL_DATA *); void func_00152660(EnLOCAL_DATA *); f32 func_00152740(); f32 func_001525D0(EnLOCAL_DATA *); void func_00152840(EnLOCAL_DATA *); f32 func_00148F60(EnLOCAL_DATA *, f32 *, f32 *); void func_001524A0(EnLOCAL_DATA *); s32 func_001527A0(void); s32 func_001527F0(void); s32 func_00151C50(EnLOCAL_DATA *);
#define SPOS ((f32 *)((s32)dp->scp + 0x20))
#define ST(a, s) dp->mlv = a; dp->slv = s;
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
void func_00145510(EnLOCAL_DATA *, f32, f32, f32, f32); s32 func_0015E0F0(EnLOCAL_DATA *); void func_0015E120(); void func_0015E1D0(EnLOCAL_DATA *, s32); f32 func_0015E6F0(void); void func_0015E480(EnLOCAL_DATA *);
#pragma global_optimizer off
void func_0015CBC0(EnLOCAL_DATA *dp) {
    s32 t;

    if (func_001451B0(dp)) {
        func_00145510(dp, 150.0f, 800.0f, 750.0f, 750.0f);
        ST(4, 0)
        return;
    }
    if ((t = func_0015E0F0(dp)) >= 3) {
        ST(3, 0)
        return;
    }
    if (t == 2) {
        ST(2, 0)
        return;
    }
    if (dp->p_dist > 1500.0f) {
        ST(0, 0)
        return;
    }
    switch (dp->slv) {
    case 0:
        func_0015E120(dp, 2);
        dp->slv++;
    case 1:
        if (dp->anim_n == -1) {
            func_0015E1D0(dp, 2);
        }
        break;
    }
    func_00147230(dp, func_0015E6F0());
    func_0015E480(dp);
}
