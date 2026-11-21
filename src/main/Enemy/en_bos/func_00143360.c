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
s32 func_00144AD0();
s32 func_00145640();
f32 func_00145B00();
f32 func_00145BB0();
s32 func_00145CD0();
f32 func_001461D0(f32, f32);

s32 func_00143360(s8 *arg0) {
    f32 temp_f20;
    f32 temp_f21;

    temp_f20 = M2C_FIELD(arg0, f32 *, 0x9C);
    temp_f21 = func_001461D0(func_00145B00(), M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x20), f32 *, 0x34));
    if ((temp_f20 < 700.0f) && !(temp_f20 <= 400.0f) && (temp_f21 < 0.08726646f) && !(func_001461D0(func_00145BB0(arg0), M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x20), f32 *, 0x34)) <= 1.3962634f) && (func_00145640(arg0) == 0)) {
        return 2;
    }
    if ((temp_f20 < 600.0f) && (temp_f21 < 0.08726646f) && (func_00145640(arg0) == 0) && ((func_00144AD0() >= 2) || (func_00145CD0() == 0))) {
        return 1;
    }
    return 0;
}
