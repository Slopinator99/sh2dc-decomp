/* CFLAGS: -O2,p */
#include "jp_as_eu.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
/* RODATA: 0x3C23F0 */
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
void func_00146040(EnLOCAL_DATA *); void func_001453F0(EnLOCAL_DATA *); s32 func_001453B0(EnLOCAL_DATA *); void func_00145F10(EnLOCAL_DATA *); s32 func_00145410(EnLOCAL_DATA *); void func_0014AB10(); void func_00145EF0(EnLOCAL_DATA *); s32 func_001455E0(EnLOCAL_DATA *); s32 func_001454D0(EnLOCAL_DATA *); void func_001459D0(EnLOCAL_DATA *); void func_0014A880(EnLOCAL_DATA *); void func_00145010(EnLOCAL_DATA *); void func_00145440(EnLOCAL_DATA *); s32 func_00145610(EnLOCAL_DATA *); void func_00146070(EnLOCAL_DATA *); void func_00145F30(EnLOCAL_DATA *); void func_00145FB0(EnLOCAL_DATA *); void func_00145FD0(EnLOCAL_DATA *); void func_001450A0(EnLOCAL_DATA *, f32); f32 func_001757A0(void); s32 func_00146B90(s32);
#define XF(o) (*(f32 *)((s32)dp->scp + o))
#define X60 dp->hb_s
void func_00161570(EnLOCAL_DATA *, s32); void func_00161CA0(EnLOCAL_DATA *); void func_00161B50(EnLOCAL_DATA *);
#define N0 (dp->u.pap.dc)
#define N1 (dp->u.pap.dcm)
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
void func_00160660(EnLOCAL_DATA *dp) {
    switch (dp->slv) {
    case 0:
        func_00146040(dp);
        func_001453F0(dp);
        if (dp->sslv == 0) {
            func_00145F10(dp);
        }
        { f32 a = 300.0f; f32 b = 250.0f; f32 c = 200.0f; func_00145540(dp, a, b, c, 250.0f); }
        if (func_00145410(dp)) {
            if (dp->sslv == 1) {
                func_0014AB10();
                dp->flag |= 8;
                ST(8, 0)
                break;
            }
            func_00145EF0(dp);
            if (!func_001455E0(dp) || func_001454D0(dp)) {
                DIE
                break;
            }
            func_00161CA0(dp);
            dp->slv = 4;
            break;
        }
        if (dp->sslv != 1) {
            func_00161B50(dp);
        } else {
            func_00146BD0(dp, 0);
        }
        dp->slv++;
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
            dp->slv = 3;
            func_00146BD0(dp, 60);
            break;
        }
        if (func_00146C30(dp) <= 0 && !func_00145610(dp)) {
            if (func_00144AD0() == 0 && dp->sslv != 1) {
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
            dp->slv = 2;
            break;
        }
        if (dp->flag & 0x2000) {
            if (dp->anim == 0x19) {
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
        if (dp->anim_n == -1) {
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
                if (dp->sslv == 1) {
                    func_0014AB10();
                    dp->flag |= 8;
                    ST(8, 0)
                    break;
                }
                if (!func_001455E0(dp) || func_001454D0(dp)) {
                    DIE
                    break;
                }
                func_00161CA0(dp);
                dp->slv = 4;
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
            if (func_00144AD0() == 0 && dp->sslv != 1) {
                XF(0x16C) = 0.0f;
                XF(0x164) = 0.0f;
                DIE
                break;
            }
            if (func_00145610(dp)) {
                dp->slv = 5;
                break;
            }
            func_00161570(dp, 0x17);
            func_001450A0(dp, 50.0f);
            UP
            { f32 b = 650.0f; f32 d = 650.0f; f32 a = 400.0f; f32 c = 600.0f; func_00145540(dp, a, b, c, d); }
            dp->slv = 2;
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
            dp->slv = 3;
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

            dp->slv = 2;
        }
        break;
    }
}
