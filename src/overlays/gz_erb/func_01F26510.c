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

void func_01F26510(void) {
    s8 *p;

    if (((*(u32 *)0x011377EC >> 25) & 1) || func_1BDA30() == 0x60) {
        for (p = *(s8 **)0x00406594; p != NULL; p = *(s8 **)(p + 0x1DC)) {
            if (*(s16 *)(p + 0x10) == 0x517) {
                *(s32 *)(p + 4) &= ~0x10;
                return;
            }
        }
    }
}
