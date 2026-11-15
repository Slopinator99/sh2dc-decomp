/* CFLAGS: -O2,p */
/* shDmaVif1Wait (src/Multi_thr/dma/sh_dma1.c, beta debug symbols, exact) */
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
M2C_UNK func_001D1B60();
extern M2C_UNK D_003C2E20;

s32 func_0018F770(void) {
    s32 n = 0;
    u16 c = *(volatile u16 *)0x10001800;

    while (*(volatile s32 *)0x10009000 & 0x100) {
        u16 prev = c;
        c = *(volatile u16 *)0x10001800;
        if (prev != c) {
            n++;
            if (n % 263 == 0) {
                func_001D1B60(3, &D_003C2E20);
            }
        }
    }
    return n;
}
