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
#define NULL ((void *)0)
M2C_UNK func_002984B8();
u32 func_0029B698();
extern M2C_UNK D_01F22C00;

void func_002B2D28(s32 arg0) {
    s32 temp_s0;
    u32 var_s0;

    if (arg0 != 0) {
        temp_s0 = (s32)&D_01F22C00 | 0x20000000;
        if (func_0029B698(temp_s0) >= 0x400) {
            var_s0 = 0x3FF;
        } else {
            var_s0 = func_0029B698(temp_s0);
        }
        func_002984B8(arg0, (s32)&D_01F22C00 | 0x20000000, var_s0);
        *(s8 *)(arg0 + var_s0) = 0;
    }
}
