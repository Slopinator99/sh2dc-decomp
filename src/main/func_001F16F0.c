/* Transfer_Vu0toSpr (src/GFW/sh2gfw_SemiTrans_FrameWork.c, beta debug symbols, exact) */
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
extern s32 D_011C1530;
extern s32 D_011C16A0;

void Transfer_Vu0toSpr(void) {
    s32 temp_a1;

    temp_a1 = D_011C1530 << 0xC;
    D_011C16A0 = temp_a1 + 0x70000000;
    do {

    } while (*(volatile s32 *)0x10008000 & 0x100);
    do {

    } while (*(volatile s32 *)0x10003800 & 0x0F000003);
    do {

    } while (*(volatile s32 *)0x1000D400 & 0x100);
    *(volatile s32 *)0x1000D480 = temp_a1;
    *(volatile s32 *)0x1000D410 = 0x11004920;
    *(volatile s32 *)0x1000D420 = 0x6E;
    *(volatile s32 *)0x1000D400 = 0x101;
}
