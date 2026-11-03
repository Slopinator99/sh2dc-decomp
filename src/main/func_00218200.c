/* EnlargeFlameSize (src/Effect/ef_flame.c, beta debug symbols, exact) */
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
void EnlargeFlameSize(f32 *arg0, f32 *arg1, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4) {
    if (fparg0 <= fparg3) {
        *arg0 *= 1.0f + ((fparg1 - 1.0f) * fparg0);
    } else {
        *arg0 *= 1.0f + ((fparg1 - 1.0f) * fparg3);
    }
    if (fparg0 <= fparg4) {
        *arg1 *= 1.0f + ((fparg2 - 1.0f) * fparg0);
        return;
    }
    *arg1 *= 1.0f + ((fparg2 - 1.0f) * fparg4);
}
