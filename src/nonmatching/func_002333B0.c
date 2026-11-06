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
s32 func_001D1100();
M2C_UNK func_00237A80();
M2C_UNK func_00237AB0();
M2C_UNK func_00237B10();
extern s8 *D_011F3300;

s8 func_002333B0(void) {
    s8 temp_s0;

    if (func_001D1100(0, 0x02200200) != 0) {
        func_00237A80();
        M2C_FIELD(D_011F3300, s8 *, 0x2B50C) = 1;
        return 0;
    }
    if (func_001D1100(0, 0x01100100) != 0) {
        func_00237A80();
        M2C_FIELD(D_011F3300, s8 *, 0x2B50C) = 2;
        return 0;
    }
    if (func_001D1100(0, 0x100000 << 0x20) != 0) {
        temp_s0 = M2C_FIELD(D_011F3300, s8 *, 0x2B50C);
        func_00237AB0();
        M2C_FIELD(D_011F3300, s8 *, 0x2B50C) = 0;
        return temp_s0;
    }
    if (func_001D1100(0, 0x200000 << 0x20) != 0) {
        func_00237B10();
        M2C_FIELD(D_011F3300, s8 *, 0x2B50C) = 0;
        return 2;
    }
    return 0;
}
