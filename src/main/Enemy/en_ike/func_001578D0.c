/* CFLAGS: -O2,p */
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
f32 func_00145AA0();
extern M2C_UNK D_00588F10;

s32 func_001578D0(s32 arg0) {
    s8 *var_s0;
    s32 var_s1;
    s8 temp_v1;
    for (var_s0 = (s8 *)&D_00588F10, var_s1 = 0; var_s1 < 0x20; var_s1++, var_s0 += 0x110) {
        if (((s32)var_s0 != (s32)arg0) && (M2C_FIELD(var_s0, s8 *, 0) == 7)) {
            temp_v1 = M2C_FIELD(var_s0, s8 *, 2);
            if ((temp_v1 != 0xA) && (temp_v1 != 9) && (func_00145AA0(var_s0) < 500.0f)) {
                return 1;
            }
        }
    }
    return 0;
}
