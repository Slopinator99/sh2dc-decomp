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
M2C_UNK func_00225270();
M2C_UNK func_0022AC80();
M2C_UNK func_0022AFD0();
M2C_UNK func_0022DB70();
extern s8 *D_011F3300;
extern s32 D_011F3310;

void func_0022B370(s64 arg0, s64 arg1, s64 arg2) {
    s64 temp_s0;

    if (M2C_FIELD(D_011F3300, s32 *, 0x2BA64) == 0) {
        func_0022DB70();
    }
    D_011F3310 &= ~3;
    temp_s0 = (arg1 << 0x38) >> 0x38;
    if (M2C_FIELD((temp_s0 + ((((arg0 << 0x38) >> 0x38) * 0x63) + D_011F3300)), s8 *, 0x2B3B1) == 2) {
        func_00225270(6, arg0, temp_s0);
        func_0022AC80(arg0, arg1);
        func_0022AFD0(arg0, arg1);
    }
    func_00225270(9, arg0, ((((arg2 << 0x38) >> 0x38) + (temp_s0 * 0xF)) << 0x30) >> 0x30);
}
