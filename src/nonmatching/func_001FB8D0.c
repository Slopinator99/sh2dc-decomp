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
s32 func_001FB8D0(f32);
s32 func_002C1C60(f32);

s32 func_001FB8D0(f32 fparg0) {
    f32 var_f14;

    if (M2C_ERROR(/* Read from unset register $f14 */) < M2C_ERROR(/* Read from unset register $f15 */)) {
        var_f14 = M2C_ERROR(/* Read from unset register $f14 */) + ((M2C_ERROR(/* Read from unset register $f15 */) - M2C_ERROR(/* Read from unset register $f14 */)) / fparg0) + M2C_ERROR(/* Read from unset register $f13 */);
        if (!(var_f14 < M2C_ERROR(/* Read from unset register $f15 */))) {
            var_f14 = M2C_ERROR(/* Read from unset register $f15 */);
        }
    } else {
        var_f14 = (M2C_ERROR(/* Read from unset register $f14 */) - ((M2C_ERROR(/* Read from unset register $f14 */) - M2C_ERROR(/* Read from unset register $f15 */)) / fparg0)) - M2C_ERROR(/* Read from unset register $f13 */);
        asm { nop }
        asm { nop }
        asm { nop }
        if (var_f14 <= M2C_ERROR(/* Read from unset register $f15 */)) {
            var_f14 = M2C_ERROR(/* Read from unset register $f15 */);
        }
    }
    return func_002C1C60(var_f14);
}
