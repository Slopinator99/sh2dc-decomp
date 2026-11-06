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
M2C_UNK func_001B8070();
M2C_UNK func_001B8BE0();
extern s32 D_011444C0;

void func_0021A6D0(void) {
    s16 sp52;
    s16 sp50;
    s8 sp44;
    s8 sp43;
    s8 sp42;
    s8 sp41;
    s8 sp40;
    s8 sp3F;
    s16 sp22;
    s16 sp20;
    s16 sp1E;
    s16 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;

    func_001B8BE0(D_011444C0, 2, -1, -1);
    func_00175B70(&sp10, 0x44);
    sp10 = D_011444C0;
    sp14 = -1;
    sp18 = -1;
    sp52 |= 1;
    sp50 = 3;
    sp3F = 0x80;
    sp40 = 0;
    sp41 = 1;
    sp42 = 0;
    sp43 = 1;
    sp44 = 0x80;
    sp52 |= 0x20;
    sp1C = -0x470;
    sp1E = -0x340;
    sp20 = 0xB90;
    sp22 = 0xC0;
    sp52 |= 2;
    func_001B8070(&sp10);
}
