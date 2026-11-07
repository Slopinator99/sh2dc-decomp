/* CFLAGS: -O1,p */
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
f32 func_00206960();

void func_00270BF0(s8 *arg0) {
    s32 temp_s0;
    s32 var_s0;

    temp_s0 = M2C_FIELD(arg0, s32 *, 0x14);
    var_s0 = temp_s0 + ((M2C_FIELD(arg0, s16 *, 0xC) * M2C_BITWISE(s32, (144000.0f * func_00206960()))) >> 0xC);
    if (var_s0 >= 0x2580) {
        var_s0 -= 0x2580;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = var_s0;
    M2C_FIELD(arg0, s8 *, 9) = (var_s0 / 2400) + (var_s0 >> 0x1F);
}
