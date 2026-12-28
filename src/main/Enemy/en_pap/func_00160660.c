/* CFLAGS: -O2,p */
#include "jp_as_eu.h"
#include "version.h"
/* RODATA: 0x3C23F0 */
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
void func_00146040(En *); void func_001453F0(En *); s32 func_001453B0(En *); void func_00145F10(En *); s32 func_00145410(En *); void func_0014AB10(); void func_00145EF0(En *); s32 func_001455E0(En *); s32 func_001454D0(En *); void func_001459D0(En *); void func_0014A880(En *); void func_00145010(En *); void func_00145440(En *); s32 func_00145610(En *); void func_00146070(En *); void func_00145F30(En *); void func_00145FB0(En *); void func_00145FD0(En *); void func_001450A0(En *, f32); f32 func_001757A0(void); s32 func_00146B90(s32);
#define XF(o) (*(f32 *)((s32)dp->scp + o))
#define X60 dp->x60
void func_00161570(En *, s32); void func_00161CA0(En *); void func_00161B50(En *);
#define N0 (dp->pA0[0x30])
#define N1 (dp->pA0[0x31])
#define DIE func_001459D0(dp); func_00161570(dp, 0x1B); ST(9, 0)
#define UP func_00146070(dp); func_00145F30(dp); func_00145FB0(dp);
static inline f32 itof(register s32 v) {
    register f32 x;
    asm {
        ASM_NOREORDER
        mtc1 v, x
        cvt.s.w x, x
        ASM_REORDER
    }
    return x;
}
void func_00160660(En *dp) {
    switch (dp->sub) {
    case 0:
        func_00146040(dp);
        func_001453F0(dp);
        if (dp->u4 == 0) {
            func_00145F10(dp);
        }
        { f32 a = 300.0f; f32 b = 250.0f; f32 c = 200.0f; func_00145540(dp, a, b, c, 250.0f); }
        if (func_00145410(dp)) {
            if (dp->u4 == 1) {
                func_0014AB10();
                dp->flags |= 8;
                ST(8, 0)
                break;
            }
            func_00145EF0(dp);
            if (!func_001455E0(dp) || func_001454D0(dp)) {
                DIE
                break;
            }
            func_00161CA0(dp);
            dp->sub = 4;
            break;
        }
        if (dp->u4 != 1) {
            func_00161B50(dp);
        } else {
            func_00146BD0(dp, 0);
        }
        dp->sub++;
        break;
    case 1:
        if (func_001451B0(dp)) {
            if (func_001453B0(dp)) {
                XF(0x164) = 0.0f;
            }
            func_0014A880(dp);
            func_00145010(dp);
            func_00145440(dp);
            if (func_001454D0(dp)) {
                DIE
                break;
            }
            dp->sub = 3;
            func_00146BD0(dp, 60);
            break;
        }
        if (func_00146C30(dp) <= 0 && !func_00145610(dp)) {
            if (func_00144AD0() == 0 && dp->u4 != 1) {
                func_00161570(dp, 0x1B);
                XF(0x16C) = 0.0f;
                XF(0x164) = 0.0f;
                func_001459D0(dp);
                ST(9, 0)
                break;
            }
            func_00161570(dp, 0x17);
            UP
            { f32 d = 650.0f; f32 a = 400.0f; f32 b = 650.0f; f32 c = 600.0f; func_00145540(dp, a, b, c, d); }
            func_001450A0(dp, 100.0f);
            dp->sub = 2;
            break;
        }
        if (dp->flags & 0x2000) {
            if (dp->u9 == 0x19) {
                if (200.0f * func_001757A0() < 100.0f - XF(0x16C)) {
                    func_0014A880(dp);
                    func_001450A0(dp, 10.0f);
                }
            } else if (300.0f * func_001757A0() < 200.0f + XF(0x16C)) {
                func_00161570(dp, 0x19);
            } else {
                func_001450A0(dp, 10.0f);
            }
        }
        break;
    case 2:
        if (dp->time == -1) {
            func_001453F0(dp);
            func_00145FD0(dp);
            ST(2, 0)
        }
        break;
    case 3:
        if (func_001451B0(dp)) {
            if (func_001453B0(dp)) {
                XF(0x164) = 0.0f;
            }
            func_00145010(dp);
            func_00145440(dp);
            if (func_00145410(dp)) {
                func_00145EF0(dp);
                if (dp->u4 == 1) {
                    func_0014AB10();
                    dp->flags |= 8;
                    ST(8, 0)
                    break;
                }
                if (!func_001455E0(dp) || func_001454D0(dp)) {
                    DIE
                    break;
                }
                func_00161CA0(dp);
                dp->sub = 4;
                break;
            }
            if (func_001454D0(dp)) {
                DIE
                break;
            }
            func_00146BD0(dp, 60);
            break;
        }
        if (0.0f == X60 && func_00146C30(dp) <= 0) {
            if (func_00144AD0() == 0 && dp->u4 != 1) {
                XF(0x16C) = 0.0f;
                XF(0x164) = 0.0f;
                DIE
                break;
            }
            if (func_00145610(dp)) {
                dp->sub = 5;
                break;
            }
            func_00161570(dp, 0x17);
            func_001450A0(dp, 50.0f);
            UP
            { f32 b = 650.0f; f32 d = 650.0f; f32 a = 400.0f; f32 c = 600.0f; func_00145540(dp, a, b, c, d); }
            dp->sub = 2;
        }
        break;
    case 4:
        if (func_001451B0(dp)) {
            if (func_001453B0(dp)) {
                XF(0x164) = 0.0f;
            }
            func_00145010(dp);
            func_00145440(dp);
            X60 *= itof(N1 - N0) / (N1 + 1);
            if (++N0 >= N1 || func_001454D0(dp)) {
                DIE
                break;
            }
            func_00146BD0(dp, 200);
            break;
        }
        if (func_00146C30(dp) <= 0) {
            DIE
        }
        break;
    case 5:
        if (func_001451B0(dp)) {
            if (func_001453B0(dp)) {
                XF(0x164) = 0.0f;
            }
            func_00145010(dp);
            func_00145440(dp);
            if (func_001454D0(dp)) {
                DIE
                break;
            }
            func_00146BD0(dp, 60);
            dp->sub = 3;
            break;
        }
        if (!func_00145610(dp)) {
            func_00161570(dp, 0x17);
            func_001450A0(dp, 50.0f);
            UP
            
#if defined(VERSION_2001) && defined(VERSION_PAL)
{ f32 b = 650.0f; f32 a = 400.0f; f32 c = 600.0f; func_00145540(dp, a, b, c, 650.0f); }
#else
{ f32 a = 400.0f; f32 b = 650.0f; f32 c = 600.0f; func_00145540(dp, a, b, c, 650.0f); }
#endif

            dp->sub = 2;
        }
        break;
    }
}
