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
extern s8 *D_011377A0;
extern u32 D_011377CC;
s32 func_00144A10(void) {
    s32 r = 0;

    switch (M2C_FIELD(D_011377A0, s32 *, 0x24)) {
    case 1:
        r = 0;
        break;
    case 2:
        if ((D_011377CC >> 27) & 1) {
            r = 2;
        } else {
            r = 1;
        }
        break;
    case 3:
        if ((D_011377CC >> 27) & 1) {
            r = 4;
        } else {
            r = 3;
        }
        break;
    case 4:
        r = 5;
        break;
    }
    return r;
}
