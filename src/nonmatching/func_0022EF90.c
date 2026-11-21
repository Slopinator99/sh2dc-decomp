/* CFLAGS: -O2,p */
/* NON_MATCHING: auto_fix score 173 -> 168 (bigoff) */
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
M2C_UNK func_00175730();
M2C_UNK func_00175750();
s32 func_00175770();
s32 func_0022E030();
extern s64 *D_011F3300;

void func_0022EF90(void) {
    s32 *var_s4_2;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s1_3;
    s32 temp_s1_4;
    s32 temp_s1_5;
    s32 temp_s3;
    s32 var_s2;
    s32 var_s5;
    s64 *var_a0;
    s64 *var_s4;
    s64 var_a1;
    u32 var_s0;
    u32 var_s0_2;
    u32 var_s0_3;

    temp_s0 = func_0022E030(func_00175770(), 8);
    temp_s3 = func_00175770() ^ temp_s0;
    M2C_FIELD(D_011F3300, s32 *, 0x358) = temp_s3;
    var_s4 = D_011F3300 + 0x20;
    var_s2 = 0;
    var_s5 = 0x90385916;
    func_00175730(0x23D);
    var_s0 = 0;
loop_2:
    if (var_s0 < (((D_011F3300 + 0x35C) - (D_011F3300 + 0x20)) >> 2)) {
        temp_s1 = *var_s4;
        var_s2 += temp_s1;
        temp_s1_2 = func_0022E030(temp_s1 + 0x8B0EE493, var_s0);
        temp_s1_3 = temp_s1_2 ^ func_0022E030(0x6794AC8F, var_s0 * -3);
        temp_s1_4 = temp_s1_3 ^ func_00175770();
        *var_s4 = temp_s1_4;
        var_s5 ^= temp_s1_4;
        var_s4 += 4;
        var_s0 += 1;
        goto loop_2;
    }
    func_00175750();
    var_s4_2 = (int *)(D_011F3300 + 0x36C);
    var_s0_2 = 0;
    while (var_s0_2 < 0x23) {
        temp_s1_5 = func_0022E030(func_00175770(), 0x10);
        *var_s4_2 = func_00175770() ^ temp_s1_5;
        var_s4_2 += 4;
        var_s0_2 += 1;
    }
    M2C_FIELD(D_011F3300, s32 *, 0x35C) = func_0022E030(var_s2 - var_s5, 0xF);
    M2C_FIELD(D_011F3300, s32 *, 0x360) = M2C_FIELD(D_011F3300, s32 *, 0x1C) + ((var_s2 * 0x23D) + 0x90385916);
    M2C_FIELD(M2C_ERROR(/* Read from unset register $a2 */), s32 *, 0x364) = (M2C_FIELD(M2C_ERROR(/* Read from unset register $a2 */), s32 *, 0x1C) * var_s5) ^ func_0022E030((var_s2 + 1) * 0x573, 7, D_011F3300);
    M2C_FIELD(D_011F3300, s32 *, 0x368) = var_s5 + temp_s3;
    var_a1 = 0;
    var_a0 = D_011F3300;
    var_s0_3 = 0;
    while (var_s0_3 < 0x7F) {
        var_a1 += *var_a0;
        var_a0 += 8;
        var_s0_3 += 1;
    }
    M2C_FIELD(D_011F3300, s64 *, 0x3F8) = var_a1;
    ((struct { s8 p[0x2B9D0]; s32 v; } *)(D_011F3300))->v = temp_s3;
}
