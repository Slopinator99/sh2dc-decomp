/* CFLAGS: -O1,p */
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
M2C_UNK func_001453F0();
void func_00145510(void *, f32, f32, f32, f32);
M2C_UNK func_00145FB0();
M2C_UNK func_00145FF0();
M2C_UNK func_00146BD0();
s32 func_00146C30();
void func_00148680(void *, f32);
M2C_UNK func_0014AB10();
M2C_UNK func_00157EF0();
f32 func_00157F60();
void func_001755A0(void *, f32, f32);
extern s32 D_0058B334;
extern s32 D_011377C8;

#define B(o) M2C_FIELD(dp, s8 *, o)
#define SC M2C_FIELD(dp, s8 **, 0x20)
void func_001575D0(s8 *dp) {
    f32 *p;
    f32 x;
    f32 z;
    s32 k;

    if (func_001451B0() != 0) {
        func_001453F0(dp);
    }
    if (B(3) == 0) {
        func_00157EF0(dp, 1);
        func_00145FF0(dp);
        func_00145FB0(dp);
        func_00148680(dp + 0x24, M2C_FIELD(SC, f32 *, 0x34) + ((3.1415927f * B(0xDC)) / 2.0f));
        func_00145510(dp, 150.0f, 100.0f, 500.0f, 600.0f);
        if (--D_0058B334 <= 0) {
            func_0014AB10();
            B(3) += 1;
        }
        B(5) = 4;
        B(3) += 1;
    }
    if (B(3) < 3) {
        p = (f32 *)(SC + 0x20);
        x = p[0];
        if ((x < -140500.0f) || !(x <= -139300.0f) || ((z = p[2]) < -20500.0f) || !(z <= -19300.0f)) {
            func_00157EF0(dp, 0x14);
            B(3) += 2;
            return;
        }
        func_001755A0(dp + 0x40, M2C_FIELD(dp, f32 *, 0x24), func_00157F60(dp));
    }
    k = B(3);
    if (k == 4) {
        if (M2C_FIELD(dp, s32 *, 0x14) == -1) {
            func_00146BD0(dp, 0xA);
            B(3) = 6;
        }
    } else if (k == 6) {
        if (func_00146C30(dp) <= 0) {
            D_011377C8 |= 0x40000;
        }
    }
}
