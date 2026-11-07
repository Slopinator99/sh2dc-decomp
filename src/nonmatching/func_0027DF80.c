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
void func_0027DF80();

void func_0027DF80(s8 *ad, s32 size) {
    s32 temp_a2_2;
    s32 var_a1;
    u32 temp_a2;

    var_a1 = size;
    if (M2C_FIELD(ad, s32 *, 0) == 0) {
        temp_a2 = 0x28 - M2C_FIELD(ad, u32 *, 0x2C);
        temp_a2_2 = (temp_a2 >= var_a1) ? var_a1 : temp_a2;
        M2C_FIELD(ad, u32 *, 0x2C) = M2C_FIELD(ad, u32 *, 0x2C) + temp_a2_2;
        if (M2C_FIELD(ad, u32 *, 0x2C) >= 0x28) {
            M2C_FIELD(ad, s32 *, 0) = 1;
        }
        var_a1 -= temp_a2_2;
    }
    M2C_FIELD(ad, s32 *, 0x34) = (M2C_FIELD(ad, s32 *, 0x34) + var_a1) % M2C_FIELD(ad, s32 *, 0x3C);
    M2C_FIELD(ad, s32 *, 0x38) = M2C_FIELD(ad, s32 *, 0x38) + var_a1;
    M2C_FIELD(ad, s32 *, 0x40) = M2C_FIELD(ad, s32 *, 0x40) + var_a1;
}
