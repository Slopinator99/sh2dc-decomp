/* CC: ee-gcc -O1 -G8 */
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
s8 *func_0027E790(s8 *arg0, u64 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0) = (M2C_ERROR(/* Read from unset register $t2 */) << 0xF) | M2C_ERROR(/* Read from unset register $t3 */);
    M2C_FIELD(arg0, s32 *, 4) = (arg2 << 0x1C) | ((arg3 << 0x1A) | ((M2C_ERROR(/* Read from unset register $t1 */) << 0xE) | (M2C_ERROR(/* Read from unset register $t0 */) << 0xF)));
    M2C_FIELD(arg0, s32 *, 8) = (arg1 << 0x20) >> 0x20;
    M2C_FIELD(arg0, s32 *, 0xC) = ((arg1 >> 0x20) << 0x20) >> 0x20;
    return arg0 + 0x10;
}
