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

s32 func_1BDA30(void);

s32 func_01F28E90(void) {
    u32 f;
    s32 r;

    if (func_1BDA30() == 0x4E) {
        return ((*(volatile u32 *)0x011377F0 >> 16) & 1) ? 5 : 0xE;
    }
    f = *(volatile u32 *)0x011377E8;
    if ((f >> 24) & 1) {
        return 4;
    }
    if (*(s32 *)0x01F2A590 == 0) {
        return 0;
    }
    r = 6;
    if (((f >> 13) & 1) || ((f >> 17) & 1) || ((f >> 21) & 1)) {
        r += 1;
    }
    if (((f >> 14) & 1) || ((f >> 18) & 1) || ((f >> 22) & 1)) {
        r += 2;
    }
    if (((f >> 15) & 1) || ((f >> 19) & 1) || ((f >> 23) & 1)) {
        r += 4;
    }
    return r;
}
