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
void func_002B2570(s32 arg0) {
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a1;
    s32 var_a1_2;
    u8 *var_a2;
    u8 *var_a2_2;
    u8 temp_v1;
    u8 temp_v1_2;

    temp_a0 = arg0 | 0x20000000;
    temp_v0 = M2C_FIELD(temp_a0, s32 *, 0);
    if (temp_v0 != 0) {
        var_a2 = M2C_FIELD(temp_a0, u8 **, 8);
        var_a1 = 0;
        if (temp_v0 > 0) {
            do {
                temp_v1 = *(s32 *)(temp_a0 + var_a1);
                var_a1 += 1;
                *var_a2 = temp_v1;
                var_a2 += 1;
            } while (var_a1 < M2C_FIELD(temp_a0, s32 *, 0));
        }
    }
    temp_v0_2 = M2C_FIELD(temp_a0, s32 *, 4);
    if (temp_v0_2 != 0) {
        var_a2_2 = M2C_FIELD(temp_a0, u8 **, 0xC);
        var_a1_2 = 0;
        if (temp_v0_2 > 0) {
            do {
                temp_v1_2 = *(s32 *)(temp_a0 + var_a1_2);
                var_a1_2 += 1;
                *var_a2_2 = temp_v1_2;
                var_a2_2 += 1;
            } while (var_a1_2 < M2C_FIELD(temp_a0, s32 *, 4));
        }
    }
}
