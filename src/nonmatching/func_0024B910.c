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
M2C_UNK func_00298670();

s32 func_0024B910(s8 *arg0) {
    s32 var_v0;
    u32 var_v1;
    s8 *var_a0;
    s8 *var_a1;

    var_v0 = 0;
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        func_00298670(M2C_FIELD(arg0, s8 **, 0x10), 0, M2C_FIELD(arg0, u32 *, 0x14) * 0x60);
        M2C_FIELD(arg0, s8 **, 0x20) = M2C_FIELD(arg0, s8 **, 0x10);
        func_00298670(M2C_FIELD(arg0, s8 **, 0x1C), 0, M2C_FIELD(arg0, s32 *, 0xC) * 4);
        var_a0 = M2C_FIELD(arg0, s8 **, 0x10);
        var_a1 = NULL;
        var_v1 = 0;
loop_3:
        if (var_v1 < M2C_FIELD(arg0, u32 *, 0x14)) {
            M2C_FIELD(var_a0, s8 **, 0x50) = var_a1;
            M2C_FIELD(var_a0, s8 **, 0x54) = var_a0 + 0x60;
            var_a1 = var_a0;
            var_v1 += 1;
            var_a0 += 0x60;
            goto loop_3;
        }
        M2C_FIELD(var_a0, s32 *, -0xC) = 0;
        var_v0 = 1;
    }
    return var_v0;
}
