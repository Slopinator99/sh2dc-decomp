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
M2C_UNK func_00145A10();

f32 func_00145AA0(s8 *arg0) {
    s8 *temp_s0;

    temp_s0 = (signed char *)(M2C_FIELD(arg0, s32 *, 0x20) + 0x20);
    func_00145A10();
    M2C_ERROR(/* unknown instruction: mula.s $f0, $f0 */);
    M2C_ERROR(/* unknown instruction: c1 0x4 */);
    return M2C_ERROR(/* unknown instruction: madd.s $f0, $f9, $f9 */);
}
