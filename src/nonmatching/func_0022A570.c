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
int func_00224020();
void func_0022A570();
extern char * D_011F3300;

void func_0022A570(s8 *name) {
    s32 var_a2;
    s8 *var_a1;

    var_a1 = name;
    while (*var_a1 != 0) {
        var_a1 += 1;
    }
loop_6:
    var_a1 -= 1;
    asm { nop }
    if (name >= var_a1) {

    } else if (*var_a1 == 0x2F) {

    } else {
        goto loop_6;
    }
    var_a2 = 0;
loop_12:
    if (var_a2 >= M2C_FIELD(D_011F3300, s8 *, 0x2B379)) {
        return;
    }
    if (func_00224020(D_011F3300 + (var_a2 << 6) + 0x2420, M2C_ERROR(/* Read from unset register $a3 */)) != 0) {
        return;
    }
    var_a2 = M2C_ERROR(/* Read from unset register $a2 */) + 1;
    asm { nop }
    goto loop_12;
}
