/* CFLAGS: -O1,p */
#pragma fast_fptosi on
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
s32 func_00144B00();
M2C_UNK func_0014A1F0();
M2C_UNK func_0014A6B0();
void func_0014AB90(s32, f32, s32);
M2C_UNK func_0014ABC0();
f32 func_001757A0();
extern M2C_UNK D_002D3C40;

void func_00164DC0(s8 *arg0) {
    s32 temp_s0;
    s32 temp_v1_2;
    s8 temp_a0;
    s8 *temp_v1;

    temp_s0 = M2C_FIELD(arg0, s32 *, 0x14);
    func_0014A1F0(&D_002D3C40, 0x14B5);
    if ((M2C_FIELD(arg0, s32 *, 0x14) == -1) || (M2C_FIELD(arg0, s32 *, 0x10) & 1)) {
        return;
    }
    temp_a0 = M2C_FIELD(arg0, s8 *, 9);
    switch (temp_a0) {
    case 1:
        func_0014A6B0(arg0);
        if (((M2C_FIELD(arg0, s16 *, 0xC) > 0) && (temp_s0 < 0x12C0) && (M2C_FIELD(arg0, s32 *, 0x14) >= 0x12C0)) || ((M2C_FIELD(arg0, s16 *, 0xC) < 0) && (temp_s0 >= 0x12C0) && (M2C_FIELD(arg0, s32 *, 0x14) < 0x12C0))) {
            if ((M2C_FIELD(arg0, s8 *, 4) == 2) && (temp_v1 = M2C_FIELD(arg0, s8 **, 0x20), !(M2C_FIELD(temp_v1, f32 *, 0x28) <= -1600.0f))) {
                func_0014AB90(0x3E94, 1.0f, (s32)(temp_v1 + 0x20));
            } else if (func_00144B00(arg0) != 0) {
                func_0014AB90(0x4978, 1.0f, (s32)(M2C_FIELD(arg0, s8 **, 0x20) + 0x20));
            }
            if (!(M2C_FIELD(arg0, f32 *, 0x9C) <= 5000.0f)) {
                func_0014ABC0((M2C_BITWISE(s32, (3.0f * func_001757A0())) * 2) + 0x3EE4, M2C_FIELD(arg0, s8 **, 0x20) + 0x20, 0x3F800000);
                return;
            }
            func_0014AB90(M2C_BITWISE(s32, (6.0f * func_001757A0())) + 0x3EE4, 1.0f, (s32)(M2C_FIELD(arg0, s8 **, 0x20) + 0x20));
            return;
        }
        return;
    case 3:
    case 4:
        if (M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x20), s32 *, 0x140) == 2) {
            temp_v1_2 = M2C_FIELD(arg0, s32 *, 0x18);
            if (temp_v1_2 == 0) {
                M2C_FIELD(arg0, s32 *, 0x18) = temp_v1_2 + 1;
                func_0014AB90(0x3EEB, 1.0f, (s32)(M2C_FIELD(arg0, s8 **, 0x20) + 0x20));
            }
        }
        break;
    }
}
