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
s32 func_001C0280();
s32 func_001C3FE0();
extern M2C_UNK D_011C1E80;
extern s32 D_011F3310;

s32 func_00234340(s32 arg0, s64 arg1, s64 arg2, s64 arg3) {
    if (D_011F3310 & 0x40) {
        return func_001C0280(func_001C3FE0(&D_011C1E80, arg0 & 0xFFFF), (arg1 << 0x30) >> 0x30, (arg2 << 0x30) >> 0x30, (arg3 << 0x30) >> 0x30);
    }
    return 0;
}
