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
s32 func_00298420(M2C_UNK *, M2C_UNK *, M2C_UNK);
extern M2C_UNK D_003B09EC;
extern M2C_UNK *D_003B1250;
extern M2C_UNK D_01F20EE8;

s32 func_002AD100(void) {
    s32 var_s2;

    var_s2 = 0;
    if ((func_00298420(&D_01F20EE8, &D_003B09EC, 4) != 0) && (func_00298420(&D_01F20EE8, D_003B1250, 4) != 0)) {
        var_s2 = func_00298420(&D_003B09EC, D_003B1250, 4) != 0;
    }
    return var_s2;
}
