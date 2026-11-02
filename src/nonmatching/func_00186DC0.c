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
M2C_UNK func_001D1B60();
extern M2C_UNK D_002D6FF0;
extern M2C_UNK D_003C2B40;
extern M2C_UNK D_003C2B50;
extern M2C_UNK D_003C2B60;

s16 func_00186DC0(s32 arg0, s32 arg1, void *arg2, void *arg3) {
    u8 temp_a0;

    if (arg1 == 2) {
        M2C_FIELD(arg3, u8 *, 0x14) = 4;
    }
    temp_a0 = M2C_FIELD(arg3, u8 *, 0x14);
    if (temp_a0 == 3) {
        func_001D1B60(1, &D_003C2B40);
    } else if (M2C_FIELD(arg2, u8 *, 0xC) == 5) {
        func_001D1B60(1, &D_003C2B50);
        M2C_FIELD(arg3, u8 *, 0x14) = 2;
    } else if (temp_a0 == 2) {
        func_001D1B60(1, &D_003C2B60);
    }
    return *((M2C_FIELD(arg3, u8 *, 0x14) * 2) + ((M2C_FIELD(arg2, u8 *, 0xC) << 5) + (&D_002D6FF0 + (arg0 << 8))));
}
