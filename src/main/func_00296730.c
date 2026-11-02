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
void *func_00297B88();
M2C_UNK func_00298670();

void *func_00296730(s32 arg0, s32 arg1) {
    s32 temp_s2;
    void *temp_v0;
    void *temp_v0_2;
    void *var_v0;

    temp_s2 = arg1 * 0x58;
    temp_v0 = func_00297B88(arg0, temp_s2 + 0xC);
    var_v0 = NULL;
    if (temp_v0 != NULL) {
        temp_v0_2 = temp_v0 + 0xC;
        M2C_FIELD(temp_v0, s32 *, 4) = arg1;
        M2C_FIELD(temp_v0, s32 *, 0) = 0;
        M2C_FIELD(temp_v0, void **, 8) = temp_v0_2;
        func_00298670(temp_v0_2, 0, temp_s2);
        var_v0 = temp_v0;
    }
    return var_v0;
}
