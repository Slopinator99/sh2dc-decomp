/* CC: ee-gcc -O2 -G8 */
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
float func_00175440(void);
float func_001754F0(void);
float func_0025E020(float x, float y, float dir);

f32 func_0025E020(f32 x, f32 y, f32 dir) {
    f32 var_f0;

    func_00175440();
    func_001754F0();
    M2C_ERROR(/* unknown instruction: mula.s $f20, $f20 */);
    var_f0 = M2C_ERROR(/* unknown instruction: madd.s $f0, $f0, $f0 */);
    M2C_ERROR(/* unknown instruction: c1 0x4 */);
    if (var_f0 < 0.0f) {
        return 0.0f;
    }
    if (!(var_f0 <= 1.0f)) {
        var_f0 = 1.0f;
    }
    return var_f0;
}
