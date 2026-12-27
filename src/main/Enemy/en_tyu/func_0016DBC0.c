/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x14]; f32 x60; s8 p64[0x38]; f32 dist; s8 pA0[0x40]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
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
extern s32 D_0058B334; extern En D_00588F10; void *func_001D8F40(s32, s32, f32 *, f32 *, s32); void func_00148650(En *);
#define F(p, o) (*(f32 *)((s32)(p) + o))
static inline void cpv(register void *d, register void *s) {
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
}
void func_0016DBC0(En *dp) {
    En *tp;
    s32 i;
    void *scp;


    if (D_0058B334 >= 12) {
        tp = &D_00588F10;
        for (i = 0; i < 32; i++) {
            if (tp->u0 == 3) {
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
            tp = *(En **)((s32)scp + 0x1E4);
            tp->act = 7;
            switch (tp->u4) {
            case 1:
            case 3:
            case 4:
                tp->sub = -1;
                break;
            }
            func_00148650(dp);
        }
    }
}
