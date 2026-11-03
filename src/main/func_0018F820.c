/* shDmaVif1Init (src/Multi_thr/dma/sh_dma1.c, beta debug symbols, exact) */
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
M2C_UNK shDmaVif1Halt();
M2C_UNK func_001E9DF0();
s32 func_001E9E20();
s32 func_002A8D30();
M2C_UNK func_002A9060();
M2C_UNK func_002A9C28();
extern s32 D_002DF770;
extern s32 D_002DF778;
extern s32 D_002DF780;
extern M2C_UNK shDmaVif1Handler;

s32 shDmaVif1Init(void) {
    s32 temp_s0;

    if (D_002DF770 == -1) {
        D_002DF770 = func_001E9E20(0, 1, 0);
    } else {
        func_002A9060(D_002DF770);
    }
    if (D_002DF778 == -1) {
        D_002DF778 = func_001E9E20(0, 1, 0);
    }
    shDmaVif1Halt();
    *(volatile s32 *)0x1000E010 = 2;
    *(volatile s32 *)0x10009000 = 0x40;
    if ((D_002DF770 != -1) && (D_002DF778 != -1) && (D_002DF780 == -1)) {
        D_002DF780 = func_002A8D30(1, &shDmaVif1Handler, -1);
        func_002A9C28(1);
    }
    temp_s0 = ~D_002DF780 != 0;
    if (temp_s0 != 0) {
        func_001E9DF0(D_002DF770);
    }
    return temp_s0;
}
