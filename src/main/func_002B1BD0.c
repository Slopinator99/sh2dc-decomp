/* CC: ee-gcc -O2 -G0 */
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
s32 func_002B1BC0(M2C_UNK *);
M2C_UNK func_002B1C10(s32, s32);
extern M2C_UNK D_003B18A8;
extern M2C_UNK func_002B1B88;

s32 func_002B1BD0(void) {
    func_002B1C10(M2C_FIELD(&D_003B18A8, s32 *, 0), M2C_FIELD(&D_003B18A8, s32 *, 4));
    return func_002B1BC0(&func_002B1B88) - 0x20C;
}
