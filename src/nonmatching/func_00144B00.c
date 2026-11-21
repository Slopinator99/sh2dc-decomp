/* CFLAGS: -O1,p */
/* NON_MATCHING: masked score 4 (was 24); switch labels reversed; li v0,1 scheduled after c.lt.s in the original */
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
s32 func_001B8E60(s32, f32, f32);

s32 func_00144B00(s8 *arg0) {
    f32 var_f20;
    s32 temp_v0_2;
    s32 var_v0;
    s8 *temp_v0;

    var_f20 = 3.4028235e38f;
    temp_v0 = M2C_FIELD(arg0, s8 **, 0x20);
    temp_v0_2 = func_001B8E60(0, M2C_FIELD(temp_v0, f32 *, 0x20), M2C_FIELD(temp_v0, f32 *, 0x28));
    switch (temp_v0_2) {
    case 0x63:
    case 0x62:
        var_f20 = -200.0f;
        break;
    case 0x80:
    case 0x85:
    case 0x7E:
    case 0x82:
        var_f20 = -180.0f;
        break;
    case 0x7A:
    case 0x7C:
        var_f20 = -165.0f;
        break;
    case 0xBB:
        var_f20 = 160.0f;
        break;
    case 0xB6:
        var_f20 = -280.0f;
        break;
    case 0xB7:
        var_f20 = -310.0f;
        break;
    case 0xAB:
        var_f20 = -320.0f;
        break;
    case 0xB8:
        var_f20 = -360.0f;
        break;
    case 0xB9:
        var_f20 = -350.0f;
        break;
    }
    {
    f32 y = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x20), f32 *, 0x24);
    var_v0 = 1;
    if (y < var_f20) var_v0 = 0;
    }
    return var_v0;
}
