#pragma fast_fptosi on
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
M2C_UNK func_001C18F0();
extern u16 D_011699FE;
extern s16 D_01169A0E;
extern f32 D_0116A560;
extern s8 *D_0116A564;

void func_001C3540(void) {
    f32 var_a0;
    s8 *temp_s0;
    s8 *temp_s0_10;
    s8 *temp_s0_11;
    s8 *temp_s0_12;
    s8 *temp_s0_13;
    s8 *temp_s0_2;
    s8 *temp_s0_3;
    s8 *temp_s0_4;
    s8 *temp_s0_5;
    s8 *temp_s0_6;
    s8 *temp_s0_7;
    s8 *temp_s0_8;
    s8 *temp_s0_9;

    temp_s0 = D_0116A564;
    asm { nop }
    if (D_01169A0E == 0) {

    }
    if (D_011699FE < 0) {

    }
    if (D_011699FE < 0) {

    }
    func_001C18F0();
    if (!(D_0116A560 <= 0.5f)) {
        var_a0 = 64.0f * ((1.0f - D_0116A560) / 0.5f);
    } else {
        var_a0 = 64.0f * (D_0116A560 / 0.5f);
    }
    M2C_FIELD(temp_s0, s64 *, 0) = (0x10234000 << 0x20) | 0x8003;
    temp_s0_2 = temp_s0 + 8;
    M2C_FIELD(temp_s0, s64 *, 8) = 0xE;
    temp_s0_3 = temp_s0_2 + 8;
    M2C_FIELD(temp_s0_2, s64 *, 8) = 0x44;
    temp_s0_4 = temp_s0_3 + 8;
    M2C_FIELD(temp_s0_3, s64 *, 8) = 0x42;
    temp_s0_5 = temp_s0_4 + 8;
    M2C_FIELD(temp_s0_4, s64 *, 8) = 0x30000;
    temp_s0_6 = temp_s0_5 + 8;
    M2C_FIELD(temp_s0_5, s64 *, 8) = 0x47;
    temp_s0_7 = temp_s0_6 + 8;
    M2C_FIELD(temp_s0_6, s64 *, 8) = 0;
    temp_s0_8 = temp_s0_7 + 8;
    M2C_FIELD(temp_s0_7, s64 *, 8) = 0x49;
    temp_s0_9 = temp_s0_8 + 8;
    M2C_FIELD(temp_s0_8, s64 *, 8) = (0x34000000 << 0x20) | 0x8001;
    temp_s0_10 = temp_s0_9 + 8;
    M2C_FIELD(temp_s0_9, s64 *, 8) = 0x551;
    temp_s0_11 = temp_s0_10 + 8;
    M2C_FIELD(temp_s0_10, s64 *, 8) = ((((M2C_BITWISE(s32, var_a0) + 0x10) << 0x20) >> 0x20) << 0x18) | 0xC02010;
    temp_s0_12 = temp_s0_11 + 8;
    M2C_ERROR(/* unknown instruction: pextlh $v1, $s1, $s2 */);
    M2C_FIELD(temp_s0_11, s64 *, 8) = M2C_ERROR(/* unknown instruction: pextlw $v1, $s3, $v1 */);
    temp_s0_13 = temp_s0_12 + 8;
    M2C_ERROR(/* unknown instruction: pextlh $v1, $s4, $s5 */);
    M2C_FIELD(temp_s0_12, s64 *, 8) = M2C_ERROR(/* unknown instruction: pextlw $v1, $s3, $v1 */);
    M2C_FIELD(temp_s0_13, s64 *, 8) = 0;
    D_0116A564 = temp_s0_13 + 8 + 8;
}
