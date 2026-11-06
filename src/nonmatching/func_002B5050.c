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
#define NULL ((void *)0)
void func_002B5050(s8 *arg0) {
    long long *var_t6;
    s32 var_a3;
    s32 var_t3;
    s32 var_t4;

    M2C_ERROR(/* unknown instruction: pnor $t9, $zero, $zero */);
    M2C_ERROR(/* unknown instruction: psrlh $t9, $t9, 0xf */);
    var_t6 = M2C_FIELD(arg0, long long **, 0);
    var_t4 = -1;
    do {
        var_a3 = M2C_FIELD(arg0, s32 *, 8);
        var_t3 = -1;
loop_2:
        M2C_ERROR(/* unknown instruction: pcpyld $t0, $t1, $t0 */);
        M2C_ERROR(/* unknown instruction: mtsab $t5, 0x0 */);
        M2C_ERROR(/* unknown instruction: qfsrv $t0, $t0, $t0 */);
        M2C_ERROR(/* unknown instruction: pextlb $t1, $zero, $t0 */);
        var_a3 -= 1;
        M2C_ERROR(/* unknown instruction: mtsab $t8, 0x0 */);
        M2C_ERROR(/* unknown instruction: qfsrv $t2, $zero, $t0 */);
        M2C_ERROR(/* unknown instruction: pextlb $t0, $zero, $t2 */);
        M2C_ERROR(/* unknown instruction: paddh $t2, $t1, $t0 */);
        M2C_ERROR(/* unknown instruction: paddh $t2, $t2, $t9 */);
        M2C_ERROR(/* unknown instruction: psrlh $t2, $t2, 0x1 */);
        M2C_ERROR(/* unknown instruction: paddh $t2, $t2, $t0 */);
        M2C_ERROR(/* unknown instruction: pcgth $t1, $t2, $zero */);
        M2C_ERROR(/* unknown instruction: psrlh $t1, $t1, 0xf */);
        M2C_ERROR(/* unknown instruction: paddh $t2, $t2, $t1 */);
        *var_t6 = M2C_ERROR(/* unknown instruction: psrlh $t2, $t2, 0x1 */);
        var_t6 += M2C_FIELD(arg0, s32 *, 0x10) * 2;
        if (var_a3 > 0) {
            goto loop_2;
        }
        var_a3 = M2C_FIELD(arg0, s32 *, 0xC);
        var_t3 = 0;
        if (var_t3 & var_a3) {
            goto loop_2;
        }
        var_t6 = M2C_FIELD(arg0, long long **, 0) + 0x80;
        var_t4 = 0;
    } while (var_t4 != 0);
}
