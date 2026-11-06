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
M2C_UNK func_00176040();
M2C_UNK func_001760A0();
M2C_UNK func_00234340();
extern s64 *D_0064D810;

void func_00235D30(s32 arg0, s64 arg1) {
    s64 *temp_v1;
    s64 *temp_v1_2;
    s64 *temp_v1_3;
    s64 *temp_v1_4;
    s64 *temp_v1_5;
    s64 *temp_v1_6;
    s64 *temp_v1_7;
    s64 temp_a0;
    s64 temp_a0_2;
    s64 temp_a1;
    s64 temp_a2;
    s64 temp_s0;

    func_00176040((0x74000000 << 0x20) | 0x8000, 0x05555D10, 0xFFFF0003, 0);
    temp_v1 = D_0064D810;
    D_0064D810 = temp_v1 + 8;
    *temp_v1 = 2;
    temp_v1_2 = D_0064D810;
    D_0064D810 = temp_v1_2 + 8;
    *temp_v1_2 = 0x40000000;
    temp_s0 = (arg1 << 0x30) >> 0x30;
    temp_a0 = (((temp_s0 + 0x700) << 0x20) >> 0x20) << 0x14;
    temp_a2 = temp_a0 | 0x7240;
    temp_v1_3 = D_0064D810;
    D_0064D810 = temp_v1_3 + 8;
    *temp_v1_3 = temp_a2;
    temp_v1_4 = D_0064D810;
    D_0064D810 = temp_v1_4 + 8;
    *temp_v1_4 = temp_a0 | 0x8DC0;
    temp_a1 = (((temp_s0 + 0x727) << 0x20) >> 0x20) << 0x14;
    temp_v1_5 = D_0064D810;
    D_0064D810 = temp_v1_5 + 8;
    *temp_v1_5 = temp_a1 | 0x8DC0;
    temp_a0_2 = temp_a1 | 0x7240;
    temp_v1_6 = D_0064D810;
    D_0064D810 = temp_v1_6 + 8;
    *temp_v1_6 = temp_a0_2;
    temp_v1_7 = D_0064D810;
    D_0064D810 = temp_v1_7 + 8;
    *temp_v1_7 = temp_a2;
    func_001760A0(temp_a0_2, temp_a1, temp_a2);
    func_00234340(arg0, 0x2C, ((temp_s0 + 4) << 0x30) >> 0x30, 0);
}
