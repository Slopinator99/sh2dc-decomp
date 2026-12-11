/* CFLAGS: -O2,p */
/* fontBarBlink (src/Font/font.c, beta debug symbols, exact) */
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
extern char D_01148FC0[];
extern f32 D_0116A560;

void func_001C18F0(void) {
    s32 o1;
    f32 *p;
    f32 temp_f0;

    temp_f0 = func_00206960();
    p = (f32 *)(D_01148FC0 + (o1 = 0x215A0));
    temp_f0 = *p + temp_f0;
    *p = temp_f0;
    if (!(temp_f0 < 1.0f)) {
        D_0116A560 -= 1.0f;
    }
}
