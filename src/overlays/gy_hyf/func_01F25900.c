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
typedef struct { __int128 v; } Q16;
typedef union { f32 f; s32 i; } FI;
extern FI D_1137700;
extern Q16 D_01F269D0;
f32 func_206960();
s32 func_1B5C10();
int func_198B10(int sd_no, float volume, void *pos, int status);

s32 func_01F25900(void) {
    s32 temp_v1;
    Q16 q;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        func_11FF20(PL, 1);
        func_2794A0(0x65);
        q = D_01F269D0;
        func_198B10(0x4A48, 1.0f, &q, 0);
        D_1137700.i = 0;
        ST(0xA);
    case 0xA:
        D_1137700.f += func_206960();
        if (func_1B57F0(4) == 0) {
            break;
        }
        ST(0x10);
        asm { nop }
    case 0x10:
        D_1137700.f += func_206960();
        if (!(D_1137700.f <= 2.5f)) {
            ST(9);
        }
        break;
    case 9:
        if (func_1B5C10(V2001(0x21, 0x1E), 0xF) == 0) {
            break;
        }
        ST(0xD);
    case 0xD:
        func_11FF20(PL, 0);
        return 1;
    }
    return 0;
}
