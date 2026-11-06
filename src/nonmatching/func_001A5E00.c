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
int func_001A5E00();

s32 func_001A5E00(s32 *y_ary, s32 y_suu, s32 input_x, s32 min_x, s32 max_x) {
    s32 *temp_a1;
    s32 temp_hi;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 temp_v0;
    s32 temp_v1;

    if (input_x >= M2C_ERROR(/* Read from unset register $t0 */)) {
        return M2C_FIELD(&y_ary[y_suu], s32 *, -4);
    }
    if (input_x < min_x) {
        return *y_ary;
    }
    temp_v0 = y_suu - 1;
    temp_lo = (M2C_ERROR(/* Read from unset register $t0 */) - min_x) / temp_v0;
    temp_v1 = input_x - min_x;
    temp_lo_2 = temp_v1 / temp_lo;
    if (temp_lo_2 >= temp_v0) {
        return M2C_FIELD(&y_ary[y_suu], s32 *, -4);
    }
    if (temp_lo_2 < 0) {
        return *y_ary;
    }
    temp_hi = temp_v1 % temp_lo;
    temp_a1 = &y_ary[temp_lo_2];
    return ((temp_hi * M2C_FIELD(temp_a1, s32 *, 4)) + (M2C_FIELD(temp_a1, s32 *, 0) * (temp_lo - temp_hi))) / temp_lo;
}
