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
extern s32 D_003FF800;
extern u8 D_003FFCAC;
extern u16 D_003FFCC2;

s32 func_00145CD0(void) {
    s32 a = D_003FFCAC;
    s32 m = D_003FFCC2;

    if (((u32)(a - 5) < 4) && (D_003FF800 & 0x10000000) && ((m == 0xE) || (m == 0x11) || ((m >= 0x13) && (m < 0x19)))) {
        return 1;
    }
    return 0;
}
