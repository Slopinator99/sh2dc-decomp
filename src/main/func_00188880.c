/* sh2gfw_LOAD_AREADATA_ID (src/GFW/sh2gfw_read_process.c, beta debug symbols, exact) */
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
s32 func_00186F90();
M2C_UNK func_001C6B10();
s32 *func_001E9930(s32, M2C_UNK);
s32 func_0025D940();

void func_00188880(s32 arg0) {
    s32 temp_s0;
    s32 temp_v0;

    temp_s0 = *func_001E9930(arg0 & 0xFF, 0);
    if (temp_s0 != 0) {
        temp_v0 = func_0025D940(temp_s0, func_00186F90());
        if (temp_v0 != -1) {
            func_001C6B10(0, temp_v0);
        }
    }
}
