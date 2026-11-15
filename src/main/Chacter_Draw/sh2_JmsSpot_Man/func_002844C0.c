/* sh2gfw_ForceOff_JmsSPOT (src/Chacter_Draw/sh2_JmsSpot_Man.c, beta debug symbols, fill) */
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
s32 func_0017BB80();
s32 func_001849B0();
f32 func_00283FD0();
M2C_UNK func_002842D0();
extern s16 D_003A7EA8;
extern s16 D_003A7EAE;
extern s16 D_003A7EB2;
extern f32 D_003A7EE0;

void func_002844C0(void) {
    if ((func_001849B0() != 0) && (func_0017BB80() != 0)) {
        D_003A7EA8 = 0;
        D_003A7EAE = -1;
        func_002842D0();
        D_003A7EB2 = 0;
        D_003A7EAE = 0;
        D_003A7EE0 = func_00283FD0();
    }
}
