/* CFLAGS: -O2,p */
#include "version.h"
/* examine_file_load (src/Item/otn_itemmain.c, beta debug symbols, gap) */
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
char *func_001EC130(void);
s32 func_0025D8D0();
M2C_UNK func_0025D940();
extern M2C_UNK D_003D26E0;
extern M2C_UNK D_003D3630;
extern M2C_UNK D_003D3640;
extern M2C_UNK D_003D3650;
extern M2C_UNK D_003D3660;
extern M2C_UNK D_003D3668;
extern M2C_UNK D_003D3670;
extern M2C_UNK D_003D3678;
extern M2C_UNK D_003D3680;
extern M2C_UNK D_003D3688;
extern M2C_UNK D_003D3690;
extern M2C_UNK D_003D3698;
extern M2C_UNK D_003D36A0;
extern M2C_UNK D_003D36A8;
extern M2C_UNK D_003D36B0;
extern s32 D_011444C0;
extern s16 D_01180C92;

void func_001E1630(void) {
    s32 temp_s0;

    temp_s0 = (func_0025D8D0(&D_003D26E0) + 0x7FF) & ~0x7FF;
    D_011444C0 = (s32)(func_001EC130() + temp_s0);
    switch (D_01180C92) {
    case V2001(0x32, 0x2F):
        { s32 b = D_011444C0; func_0025D940(&D_003D3650, b); }
        return;
    case V2001(0x33, 0x30):
        { s32 b = D_011444C0; func_0025D940(&D_003D3630, b); }
        return;
    case V2001(0x34, 0x31):
        { s32 b = D_011444C0; func_0025D940(&D_003D3640, b); }
        return;
    case V2001(0x1C, 0x19):
        { s32 b = D_011444C0; func_0025D940(&D_003D3660, b); }
        return;
    case V2001(0x3B, 0x38):
        { s32 b = D_011444C0; func_0025D940(&D_003D3698, b); }
        return;
    case V2001(0x3C, 0x39):
        { s32 b = D_011444C0; func_0025D940(&D_003D36A0, b); }
        return;
    case V2001(0x3D, 0x3A):
        { s32 b = D_011444C0; func_0025D940(&D_003D3690, b); }
        return;
    case V2001(0x1A, 0x17):
        { s32 b = D_011444C0; func_0025D940(&D_003D3668, b); }
        return;
    case V2001(0x20, 0x1D):
        { s32 b = D_011444C0; func_0025D940(&D_003D3670, b); }
        return;
    case V2001(0x24, 0x21):
        { s32 b = D_011444C0; func_0025D940(&D_003D3678, b); }
        return;
    case V2001(0x29, 0x26):
        { s32 b = D_011444C0; func_0025D940(&D_003D3680, b); }
        return;
    case V2001(0x39, 0x36):
        { s32 b = D_011444C0; func_0025D940(&D_003D36A8, b); }
        return;
    case V2001(0x38, 0x35):
        { s32 b = D_011444C0; func_0025D940(&D_003D36B0, b); }
        return;
    case V2001(0x14, 0x11):
        { s32 b = D_011444C0; func_0025D940(&D_003D3688, b); }
        return;
    }
}
