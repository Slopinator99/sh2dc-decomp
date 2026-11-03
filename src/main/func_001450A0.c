/* CFLAGS: -O1,p */
/* enAddHP (src/Enemy/en_common.c, beta debug symbols, exact) */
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
f32 func_001450A0(s8 *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    s8 *temp_v0;
    s8 *temp_v1;

    temp_v0 = M2C_FIELD(arg0, s8 **, 0x20);
    temp_v1 = temp_v0 + 0x110;
    temp_f1 = M2C_FIELD(temp_v0, f32 *, 0x168);
    temp_f0 = M2C_FIELD(temp_v0, f32 *, 0x164) + fparg0;
    M2C_FIELD(temp_v0, f32 *, 0x164) = temp_f0;
    if (!(temp_f0 <= temp_f1)) {
        M2C_FIELD(temp_v1, f32 *, 0x54) = temp_f1;
    }
    temp_f0_2 = M2C_FIELD(arg0, f32 *, 0x54);
    M2C_FIELD(arg0, f32 *, 0x50) = temp_f0_2;
    temp_f1_2 = M2C_FIELD(temp_v1, f32 *, 0x54);
    if (!(temp_f0_2 <= temp_f1_2)) {
        M2C_FIELD(arg0, f32 *, 0x50) = temp_f1_2;
    }
    M2C_FIELD(temp_v1, f32 *, 0x5C) = 100.0f * (M2C_FIELD(temp_v1, f32 *, 0x54) / M2C_FIELD(temp_v1, f32 *, 0x58));
    return M2C_FIELD(temp_v1, f32 *, 0x54);
}
