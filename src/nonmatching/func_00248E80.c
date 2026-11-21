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
M2C_UNK func_00248B30();
M2C_UNK func_00248C20();

s32 func_00248E80(s8 *arg0) {
    s32 var_s0;
    u16 temp_v1;

    var_s0 = 1;
    temp_v1 = M2C_FIELD(arg0, u16 *, 0x10);
    switch (temp_v1) {
    case 0:
        func_00248B30();
        M2C_FIELD(arg0, u16 *, 0x10) = 1;
        break;
    case 1:
        func_00248C20();
        M2C_FIELD(arg0, f32 *, 0x14) = M2C_FIELD(arg0, f32 *, 0x14) + 0.033333335f;
        if (M2C_FIELD(arg0, s8 *, 0x19) <= 0) {
            M2C_FIELD(arg0, u16 *, 0x10) = 2;
        }
        if (!(M2C_FIELD(arg0, f32 *, 0x14) <= 120.0f)) {
            M2C_FIELD(arg0, u16 *, 0x10) = 2;
        }
        break;
    default:
    case 2:
        M2C_FIELD(arg0, s32 *, 0) = 0;
        var_s0 = 0;
        break;
    }
    return var_s0;
}
