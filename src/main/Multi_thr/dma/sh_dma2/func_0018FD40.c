/* shDmaGifSend (src/Multi_thr/dma/sh_dma2.c, beta debug symbols, exact) */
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
s32 func_0018FB50();
M2C_UNK func_001D1B60();
M2C_UNK func_001E9DE0();
M2C_UNK func_001E9DF0();
M2C_UNK func_002A9060();
M2C_UNK func_002A92A0();
extern s32 D_002DF788;
extern s32 D_002DF790;
extern s32 D_002DF798;
extern s32 D_0104CAC8;

s32 func_0018FD40(s32 arg0) {
    s32 temp_s0;

    if (D_002DF798 != -1) {
        D_0104CAC8 = 1;
        func_002A9060(D_002DF788);
        D_0104CAC8 = 2;
        *(volatile s32 *)0x1000A030 = arg0;
        *(volatile s32 *)0x1000A020 = 0;
        temp_s0 = *(volatile s32 *)0x1000A000;
        func_002A92A0(0);
        func_001E9DE0(D_002DF790);
        *(volatile s32 *)0x1000A000 = (temp_s0 & ~0xD) | 0x105;
        D_0104CAC8 = 3;
        func_002A9060(D_002DF790);
        D_0104CAC8 = 4;
        if (func_0018FB50() > 0) {
            func_001D1B60(3, "why wait for stop DMA-2 ?\n");
        }
        temp_s0 = *(volatile s32 *)0x1000A000;
        if ((temp_s0 & 0x70000000) != 0x70000000) {
            func_001D1B60(3, "sh_dma2.c:165> DMA-2 don't normally finished.\nsh_dma2.c:166>     D2_CHCR: 0x%08x\nsh_dma2.c:167>     D2_TADR: 0x%08x\nsh_dma2.c:168>     D2_MADR: 0x%08x\nsh_dma2.c:169>     D2_QWC : 0x%08x\n", temp_s0, *(volatile s32 *)0x1000A030, *(volatile s32 *)0x1000A010, *(volatile s32 *)0x1000A020);
        }
        D_0104CAC8 = 5;
        func_001E9DF0(D_002DF788);
        D_0104CAC8 = 6;
    }
    return 1;
}
