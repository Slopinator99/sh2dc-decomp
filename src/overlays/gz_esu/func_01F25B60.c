/* CFLAGS: -O1,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)
#pragma opt_common_subs on
extern volatile s32 D_1137718;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); D_1137718 = 0

typedef union { f32 f; s32 i; } FI;
typedef struct { u16 start, end; } Span;
typedef struct {
    s32 a, b, c;
    u8 pad[0x2C - 0xC];
    u8 b2C, b2D, b2E;
    u8 pad2[0x42 - 0x2F];
    s16 s42;
    u8 pad44[4];
} Msg;
extern volatile FI D_1137700;
extern volatile s32 D_1144FB8;
extern f32 D_1144FB0, D_1144FA8;
extern volatile s32 D_01F29120;
extern volatile u8 D_1236267;
extern Span D_01F28080[];
extern volatile s32 D_1101B88, D_1101B8C, D_1101B90, D_1101B94, D_1101B98, D_1101B9C;
extern u8 D_127AA80[];
extern s32 D_3D3450, D_01F280D0, D_01F280A0, D_11C1E80, D_3D2BA0, D_3D2B28;
void func_25D940(s32 *, u8 *);
void func_21F810();
void func_215830();
void func_1C6B10();
void func_1D9AD0();
void func_11FEC0();
void func_1F0D00(s32, f32);
s32 func_1BACC0();
s32 func_1D1100(s32, u64);
void func_1B6990();
void func_1B69D0();
void func_175B70(Msg *, s32);
void func_1B8070(Msg *);
f32 func_206960(void);
void func_1BE010();
void func_1C4030();
void func_1B7250();
s32 func_1B7350();
s32 func_27DBA0();
void func_1B7410();
void func_26EB60();
void func_287220(s32, s32, s32, s32);
s32 func_287330(void);
void func_26EBD0(f64);
s32 func_1F0F30();
void func_2219D0();
void func_1B5400();
void func_19AFA0();

#define FTOI(i, fv) { f32 _f = fv; asm { cvt.w.s _f, _f; mfc1 i, _f } }

s32 func_01F25B60(void) {
    s32 st;
    s32 r;
    Msg m;

    st = D_1137720;
    switch (st) {
    case 0:
        { u8 *b = D_127AA80; func_25D940(&D_3D3450, b); }
        func_21F810(&D_01F280D0, 0);
        func_215830(8);
        func_1C6B10(0, -1);
        func_1D9AD0(0);
        func_11FEC0(PL, 1);
        func_1F0D00(3, 0.0f);
        func_1F0D00(4, 3.5f);
        ST(0x16);
    case 0x16:
        r = func_1BACC0(&D_01F280A0);
        if (!(D_1144FB0 <= D_1144FA8 - 75.0f)) {
            func_1F0D00(2, 2.5f);
        }
        if (r == 0) {
            break;
        }
        if (func_1D1100(0, 0x40000000000000ULL) != 0) {
            ST(6);
        } else {
            ST(4);
        }
        break;
    case 4:
        func_1F0D00(5, 0.0f);
        D_1137700.i = 0;
        D_01F29120 = 0;
        ST(0xA);
    case 0xA:
        func_1B6990();
        func_175B70(&m, 0x44);
        m.b2C = 0;
        m.b2D = 0;
        m.b2E = 0;
        m.s42 |= 0x10;
        func_1B8070(&m);
        func_1B69D0();
        D_1137700.f = D_1137700.f + 30.0f * func_206960();
        if (D_1236267 == 1) {
            s32 v0x;
            { f32 f = D_1137700.f; asm { 
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
nop;
#endif
cvt.w.s f, f; mfc1 v0x, f } }
            if (v0x > D_01F28080[D_01F29120].end) {
                func_1BE010();
                D_01F29120 = D_01F29120 + 1;
                D_1144FB8 &= ~8;
            }
            {
                f32 f = D_1137700.f;
                s32 i;
                s32 t;
                asm { 
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
nop;
#endif
cvt.w.s f, f; mfc1 t, f }
                i = D_01F29120;
                if (t > D_01F28080[i].start && !((D_1144FB8 >> 3) & 1)) {
                    func_1C4030(&D_11C1E80, (u16)(i + 0x1A));
                    D_1144FB8 |= 8;
                }
            }
        }
        if (func_1D1100(0, 0x40000000000000ULL) != 0) {
            ST(6);
            asm { nop }
        }
        if (D_1137700.f < 1080.0f) {
            break;
        }
        D_1137700.i = 0;
        func_215830(0xA);
        ST(0x28);
        break;
    case 0x28:
        func_1F0D00(3, 0.0f);
        func_1B7250(&D_3D2BA0, 0, 0);
        if (func_1B7350(1) == 0) {
            break;
        }
        ST(0x2B);
        break;
    case 0x2B:
        if (func_27DBA0() != 0) {
            ST(0x2C);
        } else {
            ST(0x2F);
        }
        break;
    case 0x2C:
        func_1B7410();
        func_1F0D00(4, 5.0f);
        func_26EB60(&D_11C1E80);
        func_215830(0xB);
        D_1137700.i = 0;
        func_287220(0x3F4, 0, 0, 0);
        func_287220(V2001(0xEAA5, 0xEA9E), 0, 0, 0);
        ST(0x1F);
    case 0x1F:
        func_1B6990();
        func_175B70(&m, 0x44);
        m.b2C = 0;
        m.b2D = 0;
        m.b2E = 0;
        m.s42 |= 0x10;
        func_1B8070(&m);
        func_1B69D0();
        func_26EBD0(16.5f * func_206960());
        D_1137700.f = D_1137700.f + func_206960();
        if (((func_287330() & 0xF0) == 0x40 || (func_287330() & 0xF0) == 0x50) && !(D_1137700.f <= 15.0f)) {
            func_287220(0x3F7, 0, 0, 0);
        }
        if (!(D_1137700.f <= 25.0f) || func_1D1100(0, 4) != 0) {
            func_1F0D00(2, 3.0f);
            if (func_1F0F30() != 0) {
                ST(6);
            }
        }
        break;
    case 0x2F:
        func_1B7410();
        ST(6);
    case 6:
        func_1F0D00(3, 0.0f);
        func_1B7250(&D_3D2B28, 0, 0);
        if (func_1B7350(1) == 0) {
            break;
        }
        ST(0x2D);
        break;
    case 0x2D:
        func_1B7410();
        ST(0xD);
        break;
    case 0xD:
        func_1F0D00(3, 0.0f);
        func_2219D0(0x103);
        func_2219D0(0x10A);
        func_2219D0(0x433);
        func_1D9AD0(0xF);
        func_1B5400(4);
        func_19AFA0(0x2B);
        D_1101B88 = 0xB;
        D_1101B8C = 0;
        D_1101B90 = 0;
        D_1101B94 = 0;
        D_1101B98 = 0;
        D_1101B9C = 0;
        return 1;
    }
    return 0;
}
