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
s32 func_001451B0();
void func_00157EF0(s8 *, s32);
void func_00148680(void *, f32);
void func_00146BD0(s8 *, s32);
f32 func_00145B00(s8 *);
void func_00147170(void *, f32);
f32 func_00145AA0(s8 *);
void func_001755A0(void *, f32, f32);
s32 func_00157D60(s8 *);
s32 func_00146C30(s8 *);
void func_00157B00();
void func_00158040(s8 *);

#define B(o) M2C_FIELD(dp, s8 *, o)
#define F(o) M2C_FIELD(dp, f32 *, o)
#define SC M2C_FIELD(dp, s8 **, 0x20)
#define SET(m) { B(2) = m; B(3) = 0; }
void func_00156830(s8 *dp) {
    f32 dist;
    s32 r;
    s32 k;
    s8 *sc;
    f32 y, d;
    f32 rad;

    if (func_001451B0() != 0) {
        SET(9);
        return;
    }
    if (B(3) == 0) {
        func_00157EF0(dp, 1);
        sc = SC;
        func_00148680(dp + 0x24, M2C_FIELD(sc, f32 *, 0x34));
        func_00146BD0(dp, 0xB4);
        B(0xDC) = 0;
        B(3) += 1;
    }
    F(0x28) = func_00145B00(dp);
    rad = 0.017453292f;
    func_00147170(dp + 0x24, rad);
    dist = func_00145AA0(dp);
    d = V2001(dist - 500.0f, 750.0f - dist);
    y = F(0x24);
    M2C_FIELD(SC, f32 *, 0x34) = y;
    func_001755A0(dp + 0x40, y, d);
    r = func_00157D60(dp);
    if (r == 3) {
        SET(7);
    } else if (r == (k = 2)) {
        SET(6);
    } else if (!(dist <= 1000.0f)) {
        B(2) = k;
        B(3) = 0;
    } else if (func_00146C30(dp) <= 0) {
        V2001(SET(7), do SET(3) while (0));
    }
    func_00157B00(dp);
    func_00158040(dp);
}
