/* shDmaVif1Send (src/Multi_thr/dma/sh_dma1.c, beta debug symbols, exact) */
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
s32 func_0018F770();
M2C_UNK func_001D1B60();
M2C_UNK func_001E9DE0();
M2C_UNK func_001E9DF0();
M2C_UNK func_002A9060();
extern s32 D_002DF770;
extern s32 D_002DF778;
extern s32 D_002DF780;
extern s32 D_0104CAC0;

s32 func_0018F960(s32 arg0) {
    s32 temp_s0;
    s32 temp_s0_2;

    if (D_002DF780 != -1) {
        D_0104CAC0 = 1;
        func_002A9060(D_002DF770);
        D_0104CAC0 = 2;
        *(volatile s32 *)0x10009030 = arg0;
        *(volatile s32 *)0x10009020 = 0;
        temp_s0 = *(volatile s32 *)0x10009000;
        func_001E9DE0(D_002DF778);
        *(volatile s32 *)0x10009000 = (temp_s0 & ~0xD) | 0x105;
        D_0104CAC0 = 3;
        func_002A9060(D_002DF778);
        D_0104CAC0 = 4;
        if (func_0018F770() > 0) {
            func_001D1B60(3, "sh_dma1.c:163> why wait for stop DMA-1 ?\n");
        }
        temp_s0 = *(volatile s32 *)0x10009000;
        if ((temp_s0 & 0x70000000) != 0x70000000) {
            func_001D1B60(3, "sh_dma1.c:169> DMA-1 don't normally finished.\nsh_dma1.c:170>     D1_CHCR: 0x%08x\nsh_dma1.c:171>     D1_TADR: 0x%08x\nsh_dma1.c:172>     D1_MADR: 0x%08x\nsh_dma1.c:173>     D1_QWC : 0x%08x\n", temp_s0, *(volatile s32 *)0x10009030, *(volatile s32 *)0x10009010, *(volatile s32 *)0x10009020);
        }
        D_0104CAC0 = 5;
        func_001E9DF0(D_002DF770);
        D_0104CAC0 = 6;
    }
    return 1;
}
