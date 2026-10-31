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
void func_002B7258(void *arg0, s32 arg1) {
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a3;

    var_a3 = 0;
    var_a0 = 0;
    if ((M2C_FIELD(arg0, s32 *, 0x150) != 3) && (arg1 != 0)) {
        if (arg1 < 0) {
            var_a3 = M2C_FIELD(arg0, s32 *, 0x854) == 0;
        }
        M2C_FIELD(arg0, s32 *, 0x854) = 0;
        var_a0 = arg1;
    }
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x84C) + arg1;
    M2C_FIELD(arg0, s32 *, 0x1AC) = temp_v1;
    if ((var_a3 != 0) && (var_a0 >= arg1)) {
        M2C_FIELD(arg0, s32 *, 0x1AC) = temp_v1 + 0x400;
    }
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x850);
    temp_a0 = M2C_FIELD(arg0, s32 *, 0x1AC);
    M2C_FIELD(arg0, s32 *, 0x850) = (temp_v0 < temp_a0) ? temp_a0 : temp_v0;
}
