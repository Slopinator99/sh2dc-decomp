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
u32 enEDBCheckArriveCorner(void *arg0) {
    u32 var_v0;

    var_v0 = 0;
loop_4:
    if (var_v0 >= 6) {
        return -1;
    }
    M2C_ERROR(/* unknown instruction: mula.s $f1, $f1 */);
    M2C_ERROR(/* unknown instruction: c1 0x10044 */);
    if (M2C_ERROR(/* unknown instruction: madd.s $f1, $f9, $f9 */) < 150.0f) {
        return var_v0;
    }
    var_v0 += 1;
    goto loop_4;
}
