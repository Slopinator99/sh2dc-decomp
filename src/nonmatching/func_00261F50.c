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
M2C_UNK func_00261F10();

void func_00261F50(void) {
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 var_t3;
    s8 var_t0;
    s8 *temp_a0;
    s8 *temp_a0_2;

    var_t0 = 0;
loop_5:
    if (var_t0 < 2) {
        temp_a2 = var_t0 * 0x1E0000;
        temp_a0 = (signed char *)((var_t0 * 0x14) + M2C_ERROR(/* Read from unset register $a3 */));
        M2C_FIELD(temp_a0, s32 *, 8) = temp_a2;
        M2C_FIELD(temp_a0, s32 *, 0xC) = temp_a2 + 0x5A0000;
        M2C_FIELD(temp_a0, s32 *, 0x10) = 0;
        M2C_FIELD(temp_a0, s32 *, 0x14) = M2C_ERROR(/* Read from unset register $a3 */) + (var_t0 * 0x140) + 0xD0;
        M2C_FIELD(temp_a0, s8 *, 0x19) = var_t0;
        M2C_FIELD(temp_a0, s8 *, 0x18) = 0;
        M2C_FIELD(temp_a0, s8 *, 0x1A) = 0;
        M2C_FIELD(temp_a0, s8 *, 0x1B) = 1;
        func_00261F10(M2C_FIELD(temp_a0, s32 *, 0x14), 0x14, temp_a2);
        var_t3 = 0;
loop_3:
        if (var_t3 < 4) {
            temp_a1 = var_t3 * 0x1E0000;
            temp_a2_2 = var_t0 + (var_t3 * 2);
            temp_a0_2 = (signed char *)((temp_a2_2 * 0x14) + M2C_ERROR(/* Read from unset register $a3 */));
            M2C_FIELD(temp_a0_2, s32 *, 0x30) = temp_a1;
            M2C_FIELD(temp_a0_2, s32 *, 0x34) = temp_a1 + 0x1E0000;
            M2C_FIELD(temp_a0_2, s32 *, 0x38) = 0;
            M2C_FIELD(temp_a0_2, s32 *, 0x3C) = M2C_ERROR(/* Read from unset register $a3 */) + (temp_a2_2 << 6) + 0x350;
            M2C_FIELD(temp_a0, s8 *, 0x19) = var_t0;
            M2C_FIELD(temp_a0, s8 *, 0x18) = 0;
            M2C_FIELD(temp_a0_2, s8 *, 0x42) = 0;
            M2C_FIELD(temp_a0_2, s8 *, 0x43) = 1;
            func_00261F10(M2C_FIELD(temp_a0_2, s32 *, 0x3C), 4, temp_a2_2);
            var_t3 += 1;
            goto loop_3;
        }
        var_t0 += 1;
        goto loop_5;
    }
    M2C_FIELD(M2C_ERROR(/* Read from unset register $a3 */), s32 *, 0x574) = 0;
}
