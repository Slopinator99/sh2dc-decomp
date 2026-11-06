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
extern M2C_UNK D_0120DF70;
extern M2C_UNK D_0120DF74;
extern M2C_UNK D_0120DF78;
extern M2C_UNK D_0120DF80;

void func_00262F80(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0) {
    s32 temp_a0;
    s32 var_t1;

    var_t1 = 0;
    if ((arg1 != 0) && (arg2 != 0)) {
        var_t1 = (arg1 << 0x10) | arg2;
    }
    temp_a0 = arg0 * 0x14;
    *(&D_0120DF70 + temp_a0) = var_t1;
    *(&D_0120DF74 + temp_a0) = arg3;
    *(&D_0120DF78 + temp_a0) = M2C_ERROR(/* Read from unset register $t0 */);
    *(&D_0120DF80 + temp_a0) = fparg0;
}
