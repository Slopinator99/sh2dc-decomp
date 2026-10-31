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
extern M2C_UNK D_003B0908;

void *func_002A6CC8(void *arg0) {
    M2C_ERROR(/* unknown instruction: ldl $a1, 0x7($t0) */);
    M2C_ERROR(/* unknown instruction: ldr $a1, ($t0) */);
    M2C_ERROR(/* unknown instruction: ldl $a2, 0xf($t0) */);
    M2C_ERROR(/* unknown instruction: ldr $a2, 0x8($t0) */);
    M2C_ERROR(/* unknown instruction: sdl $a1, 0x7($a0) */);
    M2C_ERROR(/* unknown instruction: sdr $a1, ($a0) */);
    M2C_ERROR(/* unknown instruction: sdl $a2, 0xf($a0) */);
    M2C_ERROR(/* unknown instruction: sdr $a2, 0x8($a0) */);
    M2C_FIELD(arg0, s32 *, 0x10) = M2C_FIELD(&D_003B0908, s32 *, 0x10);
    return arg0;
}
