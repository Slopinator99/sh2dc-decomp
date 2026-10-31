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
void func_002BDC88(void *arg0, void *arg1) {
    M2C_ERROR(/* unknown instruction: pextlw $t4, $t1, $t0 */);
    M2C_ERROR(/* unknown instruction: pextuw $t5, $t1, $t0 */);
    M2C_ERROR(/* unknown instruction: pextlw $t6, $t3, $t2 */);
    M2C_ERROR(/* unknown instruction: pextuw $t7, $t3, $t2 */);
    M2C_FIELD(arg0, long long *, 0) = M2C_ERROR(/* unknown instruction: pcpyld $t0, $t6, $t4 */);
    M2C_FIELD(arg0, long long *, 0x10) = M2C_ERROR(/* unknown instruction: pcpyud $t1, $t4, $t6 */);
    M2C_FIELD(arg0, long long *, 0x20) = M2C_ERROR(/* unknown instruction: pcpyld $t2, $t7, $t5 */);
    M2C_FIELD(arg0, long long *, 0x30) = M2C_ERROR(/* unknown instruction: pcpyud $t3, $t5, $t7 */);
}
