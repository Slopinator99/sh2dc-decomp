/* CFLAGS: -O2,p */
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
M2C_UNK func_00175B70();
s32 func_00176A10();
M2C_UNK func_0018EF10();
M2C_UNK func_001B8070();
M2C_UNK func_001B8BE0();
s32 func_001C6B10();
s32 func_001D1100(s32, u64);
s32 func_001EC130();
void func_001F0D00(int type, float time);
s32 func_001F0F30();
f32 func_00206960();
M2C_UNK func_0025D940();
M2C_UNK func_00287220();
s32 func_00287330();
extern M2C_UNK D_003D26D0;
extern s32 D_01101B90;
extern s32 D_01101B94;
extern s32 D_01101B98;
extern s32 D_01101B9C;
extern f32 D_0117FCD8;

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s8 padC[0x34];
    s16 f40;
    s16 f42;
} Pic44;

s32 func_001CF390(void) {
    Pic44 p;

    switch (D_01101B90) {
    case 0:
        func_0025D940(&D_003D26D0, func_001EC130());
        D_01101B90 += 1;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
    case 1:
        if (func_001C6B10(1, -1) >= 0) {
            func_00287220(0x3F4, 0, 0, 0);
            func_00287220(V2001(0xEA7B, 0xEA78), 0, 0, 0);
            D_01101B90 += 1;
            D_01101B94 = 0;
            D_01101B98 = 0;
            D_01101B9C = 0;
        }
        break;
    case 2:
        if ((func_00287330() & 0xF0) == 0x20) {
            break;
        }
        D_01101B90 += 1;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
    case 3:
        if (func_001F0F30() == 0) {
            break;
        }
        func_001F0D00(4, 0.5f);
        func_00287220(0x3F7, 0, 0, 0);
        D_0117FCD8 = 0.0f;
        D_01101B90 += 1;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
    case 4:
        func_001B8BE0(func_001EC130(), 0, -1, -1);
        func_00175B70(&p, 0x44);
        p.f0 = func_001EC130();
        p.f4 = -1;
        p.f8 = -1;
        p.f42 |= 1;
        p.f40 = 1;
        func_001B8070(&p);
        func_0018EF10(func_00176A10());
        D_0117FCD8 += func_00206960();
        if ((func_001D1100(0, 0x100000ULL << 32) != 0) || (func_001D1100(0, 0x200000ULL << 32) != 0) || !(D_0117FCD8 <= 5.0f)) {
            return 1;
        }
        break;
    }
    return 0;
}
