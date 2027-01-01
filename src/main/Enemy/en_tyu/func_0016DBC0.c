/* CFLAGS: -O2,p */
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
s32 func_001451B0(EnLOCAL_DATA *); s32 func_001515F0(EnLOCAL_DATA *); s32 func_00144AD0(void); void func_00146BD0(EnLOCAL_DATA *, s32); s32 func_00146C30(EnLOCAL_DATA *); void func_00145690(EnLOCAL_DATA *); void func_00148680(f32 *, f32); f32 *func_00145A10(EnLOCAL_DATA *); f32 func_00145B00(EnLOCAL_DATA *); s32 func_00145B50(); f32 func_00145BB0(EnLOCAL_DATA *); s32 func_00145C10(EnLOCAL_DATA *); f32 func_001751B0(f32); f32 func_00146190(f32 *, f32 *); f32 func_001461D0(f32, f32); void func_00147170(f32 *, f32); void func_001755A0(f32 *, f32, f32); void func_00147230(EnLOCAL_DATA *, f32); void func_001456D0(EnLOCAL_DATA *, u8); void func_00145540(EnLOCAL_DATA *, f32, f32, f32, f32); void func_00145F50(EnLOCAL_DATA *); void func_00145F70(EnLOCAL_DATA *); s32 func_001486C0(EnLOCAL_DATA *, f32 *, f32 *);
void func_00151C90(EnLOCAL_DATA *, s32); void func_00151CE0(EnLOCAL_DATA *, s32); s32 func_00151220(EnLOCAL_DATA *); s32 func_00151190(EnLOCAL_DATA *); s32 func_00151470(EnLOCAL_DATA *, s32); void func_00151430(EnLOCAL_DATA *, s32); s32 func_00151A60(EnLOCAL_DATA *, f32); void func_00152510(EnLOCAL_DATA *); void func_00152660(EnLOCAL_DATA *); f32 func_00152740(); f32 func_001525D0(EnLOCAL_DATA *); void func_00152840(EnLOCAL_DATA *); f32 func_00148F60(EnLOCAL_DATA *, f32 *, f32 *); void func_001524A0(EnLOCAL_DATA *); s32 func_001527A0(void); s32 func_001527F0(void); s32 func_00151C50(EnLOCAL_DATA *);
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
extern s32 D_0058B334; extern EnLOCAL_DATA D_00588F10; void *func_001D8F40(s32, s32, f32 *, f32 *, s32); void func_00148650(EnLOCAL_DATA *);
#define F(p, o) (*(f32 *)((s32)(p) + o))
static inline void cpv(register void *d, register void *s) {
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
}
void func_0016DBC0(EnLOCAL_DATA *dp) {
    EnLOCAL_DATA *tp;
    s32 i;
    void *scp;


    if (D_0058B334 >= 12) {
        tp = &D_00588F10;
        for (i = 0; i < 32; i++) {
            if (tp->kind == 3) {
                F(tp->scp, 0x138) = F(dp->scp, 0x138);
                *(u16 *)((s32)tp->scp + 0x130) = *(u16 *)((s32)dp->scp + 0x130);
                F(tp->scp, 0x13C) = F(dp->scp, 0x13C);
                cpv((s8 *)tp->scp + 0x120, (s8 *)dp->scp + 0x120);
                break;
            }
        }
    } else {
        {
            f32 * h2 = SPOS;
            f32 * h3 = (f32 *)((s32)dp->scp + 0x30);
            s32 h4 = *(s32 *)((s32)dp->scp + 0x100);
            scp = func_001D8F40(0x202, -1, h2, h3, h4);
        }
        if (scp) {
            tp = *(EnLOCAL_DATA **)((s32)scp + 0x1E4);
            tp->mlv = 7;
            switch (tp->sslv) {
            case 1:
            case 3:
            case 4:
                tp->slv = -1;
                break;
            }
            func_00148650(dp);
        }
    }
}
