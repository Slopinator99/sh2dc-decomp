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
void func_25D940();
void func_21F810();
s32 func_2215F0();
void func_11FF20();
void func_2794A0();
s32 func_1B58C0();
s32 func_1C42C0();
void func_21F8F0();
void func_11FEC0();
void func_1D9AD0();
void func_221320();
s32 func_1BACC0();
s32 func_1D1100(s32, u64);
void func_1BD0F0();
s32 func_1B57F0();
void func_2219D0();
void func_120EC0();
void func_19CED0();
void func_221CE0();
extern s32 D_127AA80;
extern s32 D_3D2C50;
extern s32 D_3D2C40;
extern s32 D_01F26520;
extern s32 D_01F264F0;

s32 func_01F25990(void) {
    s32 temp_v1;
    s32 *b;
    s32 r;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        *(volatile u32 *)V2001(0x011378A4, 0x11378A0) |= V2001(0x10, 0x8000);
        b = &D_127AA80;
        func_25D940(&D_3D2C50, b);
        func_21F810(&D_01F26520, 1);
        *(s32 *)0x01F26580 = func_2215F0(&D_3D2C40, 0x100);
        func_11FF20(PL, 1);
        func_2794A0(0x65);
        ST(0x1E);
    case 0x1E:
        if (func_1B58C0(0) == 0) {
            break;
        }
        if (func_1C42C0() == 0) {
            ST(0x17);
        } else {
            func_21F8F0(&D_01F26520);
            ST(0xD);
        }
        break;
    case 0x17:
        func_21F810(&D_01F26520, 0);
        func_11FEC0(PL, 1);
        func_1D9AD0(0);
        func_221320(0x40B, &D_3D2C40, *(s32 *)0x01F26580, 0);
        ST(0x18);
    case 0x18:
        func_1BACC0(&D_01F264F0);
        if (func_1D1100(0, 0x40000000000000ULL) != 0) {
            ST(0x1F);
            break;
        }
        if (!(*(volatile f32 *)0x01144FB0 <= *(volatile f32 *)0x01144FA8 - 60.0f)) {
            ST(0x20);
        }
        break;
    case 0x1F:
        func_1BD0F0(&D_01F264F0);
        if (func_1B57F0(2) != 0) {
            ST(6);
        }
        break;
    case 0x20:
        r = func_1B57F0(2);
        func_1BACC0(&D_01F264F0);
        if (r != 0) {
            ST(6);
        }
        break;
    case 6:
        func_2219D0(0x103);
        func_11FEC0(PL, 0);
        func_120EC0();
        PP[8] = -20418.5996f;
        PP[10] = -183079.047f;
        PP[13] = -1.75892568f;
        func_1D9AD0(0xF);
        func_19CED0(1);
    case 0xD:
        func_221CE0(0);
        func_11FF20(PL, 0);
        return 1;
    }
    return 0;
}
