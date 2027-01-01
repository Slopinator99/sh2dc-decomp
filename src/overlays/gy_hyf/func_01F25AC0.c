/* CFLAGS: -O1,p */
#include "version.h"
#include "sub_character.h"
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

void func_11FF20();
void func_2794A0();
s32 func_1B57F0();
void func_1F0D00(s32, f32);
s32 func_1B6050();
s32 func_1F0F30();
void func_1B6990();
void func_1B61C0();
void func_1B69D0();
void func_1B6950();
s32 func_1D1100(s32, u64);

#pragma opt_common_subs on
extern volatile s32 D_1137718;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
extern volatile u32 D_11377B8;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); D_1137718 = 0

s32 func_1EC130();
void func_25D940();
void func_1B6970();
s32 func_1C6B10();
void func_198A60(s32, f32, s32);
extern volatile u32 D_11377D0;
extern volatile u32 D_11377B0;
extern volatile f32 D_1144FA8;
extern volatile f32 D_1144FB0;
extern volatile s32 D_01F26B80;
extern s32 D_01F26A14, D_01F26A44;
extern s32 D_01F26A10, D_01F26A40;
void func_1D9AD0();
void func_11FEC0();
SubCharacter *func_11ED60();
s32 func_1BACC0();
void func_1BD0F0();
s32 func_1B5C10();
void func_2219D0();
void func_120EC0();
void func_120F60();
void func_19CED0();
#define SEL (((D_11377B0 >> 15) & 1) ? &D_01F26A40 : &D_01F26A10)

s32 func_01F25AC0(void) {
    s32 temp_v1;
    s32 r;
    s32 t;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        func_1D9AD0(0);
        func_11FEC0(PL, 1);
        D_01F26A44 = D_01F26A14 = D_01F26B80;
        func_11ED60(0x727, 0)->status &= ~0x10;
        ST(0x16);
    case 0x16:
        func_1BACC0(SEL);
        if (func_1D1100(0, 0x40000000000000ULL) != 0) {
            ST(9);
        }
        if (!(D_1144FB0 <= D_1144FA8 - 30.0f)) {
            ST(0x12);
        }
        break;
    case 0x12:
        r = func_1B5C10(V2001(0x36, 0x33), 0xE);
        t = func_1BACC0(SEL);
        if (r != 0 && t != 0) {
            ST(0xD);
        }
        break;
    case 9:
        func_1BD0F0(SEL);
        if (func_1B5C10(V2001(0x36, 0x33), 0xE) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_11ED60(0x727, 0)->status |= 0x10;
        func_2219D0(0x103);
        func_2219D0(0x106);
        func_2219D0(0x405);
        func_2219D0(0x430);
        func_11FEC0(PL, 0);
        func_120EC0();
        func_120F60();
        func_1D9AD0(0xF);
        func_19CED0(1);
        return 1;
    }
    return 0;
}
