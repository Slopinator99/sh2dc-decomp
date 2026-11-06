/* CFLAGS: -O1,p */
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
M2C_UNK func_00262340();
M2C_UNK func_00262370();
s32 func_00262AB0();
s32 func_00263520();
extern M2C_UNK D_0120DF20;
extern M2C_UNK D_0120DF70;

s32 func_002636D0(s32 *arg0) {
    s8 sp[192];
    s32 *temp_s0;
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_v1;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    s8 *temp_v0;
    s8 *temp_v1_2;

    var_s1 = 0;
    var_s2 = 0;
    var_s3 = 0;
loop_6:
    if (var_s3 < 8) {
        func_00262340();
        temp_v1 = var_s3 * 0x14;
        temp_s0 = &D_0120DF70 + temp_v1;
        if (var_s3 >= 4) {
            if (*(&D_0120DF20 + temp_v1) == 0) {
                goto block_4;
            }
        } else {
block_4:
            temp_s4 = func_00263520(temp_s0);
            func_00262370();
            temp_s5 = var_s3 * 4;
            temp_v0 = temp_s5 + sp;
            temp_v1_2 = temp_s5 + sp;
            M2C_FIELD(temp_v1_2, s32 *, 0x90) = func_00262AB0(temp_s4, *temp_s0, temp_v0 + 0xB0);
            var_s1 += M2C_FIELD(temp_v1_2, s32 *, 0x90);
            var_s2 += M2C_FIELD(temp_v0, s32 *, 0xB0);
        }
        var_s3 += 1;
        goto loop_6;
    }
    func_00262AB0(4, 0, NULL);
    if (arg0 != NULL) {
        *arg0 = var_s2;
    }
    return var_s1;
}
