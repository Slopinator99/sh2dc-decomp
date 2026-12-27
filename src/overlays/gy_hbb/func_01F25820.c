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

#define PL (*(volatile s32 *)0x3FF780)
#define PP (*(f32 * volatile *)0x003FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void func_11FF20();
void func_2794A0();
void func_25D940();
void func_287220();
s32 func_1B58C0();
s32 func_1C42C0();
s32 func_1C6B10();
void func_1D9AD0();
void func_11FEC0();
s32 func_1BACC0();
void func_1D16A0();
void func_19CED0();
void func_120EC0();
void func_1D9D50();
extern s32 D_127AA80;
extern s32 D_3D2FC8;
extern s32 D_01F27CB0;
extern s32 D_01F27B80;
extern s32 D_01F27B90;

s32 func_01F25820(void) {
    s32 temp_v1;
    s32 *b;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        func_11FF20(PL, 1);
        func_2794A0(0x65);
        b = &D_127AA80;
        func_25D940(&D_3D2FC8, b);
        func_287220(0x3F4, 0, 0, 0);
        func_287220(V2001(0xEAB2, 0xEAAB), 0, 0, 0);
        ST(0x1F);
    case 0x1F:
        if (func_1B58C0(2) == 0) {
            break;
        }
        if (func_1C42C0() == 0) {
            ST(2);
        } else {
            ST(0xD);
        }
        break;
    case 2:
        if (func_1C6B10(1, -1) < 0) {
            break;
        }
        func_1D9AD0(2);
        func_11FEC0(PL, 1);
        ST(0x16);
    case 0x16:
        if (func_1BACC0(&D_01F27CB0) != 0) {
            ST(6);
        }
        break;
    case 6:
        func_1D16A0(0, 0x102, 0);
        func_1D9AD0(0xF);
        func_19CED0(1);
        func_11FEC0(PL, 0);
        func_120EC0();
        PP[8] = 19722.3359f;
        PP[10] = -220675.047f;
        func_1D9D50(0x427, 0, 0, &D_01F27B80, &D_01F27B90, 0);
        *(volatile u32 *)0x011377C8 |= 0x80000000;
        ST(0xD);
    case 0xD:
        func_11FF20(PL, 0);
        return 1;
    }
    return 0;
}
