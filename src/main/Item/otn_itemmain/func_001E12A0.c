/* CFLAGS: -O2,p */
#include "version.h"
/* examine_main (src/Item/otn_itemmain.c, beta debug symbols, gap) */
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
M2C_UNK func_00175B70();
s32 func_001B57F0();
M2C_UNK func_001B8070();
M2C_UNK func_001B8BE0();
M2C_UNK func_001BE010();
s32 func_001D1100(s32, u64);
M2C_UNK func_001DF180();
M2C_UNK func_001E9480();
M2C_UNK func_001EA6A0();
s32 func_001EC130();
void func_001F0D00(int type, float time);
s32 func_001F0F30();
f32 func_00206960();
s32 func_002C1C60(f32);
extern s32 D_01180360;
extern s32 D_01180364;
extern s32 D_01180368;
extern u8 D_0118038C;
extern u8 D_0118038D;
extern u8 D_0118038E;
extern u8 D_0118038F;
extern u8 D_01180390;
extern u8 D_01180391;
extern u8 D_01180392;
extern u8 D_01180393;
extern u8 D_01180394;
extern s16 D_011803A0;
extern s16 D_011803A2;
extern s32 D_011803A8;
extern s8 D_01180A70;
extern u8 D_01180A72;
extern s16 D_01180D10;

void func_001E12A0(void) {
    switch (D_01180A72) {
    case 0:
#ifndef VERSION_2001
        func_001F0D00(4, 0.0f);
#endif
        func_001BE010();
        D_011803A8 = 0x80;
        func_001B8BE0(func_001EC130(), 0, -1, -1);
        func_00175B70(&D_01180360, 0x44);
        D_01180360 = func_001EC130();
        D_01180364 = -1;
        D_01180368 = -1;
        D_011803A2 |= 1;
        D_0118038F = 0x80;
        D_01180390 = 0;
        D_01180391 = 1;
        D_01180392 = 0;
        D_01180393 = 1;
        D_01180394 = 0x80;
        D_011803A2 |= 0x20;
        D_0118038C = 0x80;
        D_0118038D = 0x80;
        D_0118038E = 0x80;
        D_011803A2 |= 0x10;
        D_011803A0 = 1;
        func_001B8070(&D_01180360);
        func_001E9480(1);
        if ((func_001D1100(0, 0x100000ULL << 32) != 0) || (func_001D1100(0, 0x200000ULL << 32) != 0)) {
            D_01180A72 = 1;
        }
        break;
    case 1:
        if (D_011803A8 > 0x45) {
            D_011803A8 = func_002C1C60(D_011803A8 - (300.0f * func_00206960()));
        }
        func_001B8BE0(func_001EC130(), 0, -1, -1);
        func_00175B70(&D_01180360, 0x44);
        D_01180360 = func_001EC130();
        D_01180364 = -1;
        D_01180368 = -1;
        D_011803A2 |= 1;
        D_0118038F = 0x80;
        D_01180390 = 0;
        D_01180391 = 1;
        D_01180392 = 0;
        D_01180393 = 1;
        D_01180394 = 0x80;
        D_011803A2 |= 0x20;
        D_0118038C = D_011803A8;
        D_0118038D = D_011803A8;
        D_0118038E = D_011803A8;
        D_011803A2 |= 0x10;
        D_011803A0 = 1;
        func_001B8070(&D_01180360);
        func_001E9480(1);
        if (func_001B57F0(D_01180D10) != 0) {
            D_01180A72 = 2;
            func_001F0D00(1, 0.0f);
            func_001DF180();
            func_001EA6A0();
            return;
        }
        break;
    case 2:
        if (func_001F0F30(D_01180A72) != 0) {
            D_01180A72 = 0;
            D_01180A70 = 1;
        }
        break;
    }
}
