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
void *func_00145A10();

s32 func_00213980(void *arg0) {
    f32 temp_f1;
    f32 temp_f1_2;
    void *temp_v0;

    if (M2C_FIELD(arg0, s8 *, 4) != 2) {
        return 0;
    }
    temp_v0 = func_00145A10();
    temp_f1 = M2C_FIELD(temp_v0, f32 *, 8);
    if (((temp_f1 < 19800.0f) || !(temp_f1 <= 24200.0f)) && ((temp_f1_2 = M2C_FIELD(temp_v0, f32 *, 0), (temp_f1_2 < -21800.0f)) || !(temp_f1_2 <= -18200.0f))) {
        return 1;
    }
    return 0;
}
