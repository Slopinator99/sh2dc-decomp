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
M2C_UNK func_0011FF20();
s32 func_001B1D50();
M2C_UNK func_001B2780();
M2C_UNK func_001BE010();
M2C_UNK func_001C4030();
s32 func_001C42C0();
extern s32 D_003FF780;
extern s32 D_011376E0;
extern s32 D_01137710;
extern s32 D_01137718;
extern s32 D_01137720;
extern s32 D_01137728;
extern s32 *D_011377A0;
extern s32 D_011377B0[];
extern M2C_UNK D_011C1E80;

s32 func_001B29B0(void) {
    s32 *temp_v1;
    s32 temp_s0;
    s32 temp_v0;

    if (D_01137728 == 0) {
        temp_s0 = *D_011377A0 + (D_011376E0 * 0x10);
        func_001C4030(&D_011C1E80, func_001B1D50(temp_s0, 0x14) & 0xFFFF);
        temp_v0 = func_001B1D50(temp_s0, 0x16);
        if (temp_v0 != 0) {
            D_011377B0[temp_v0 >> 5] |= 1 << (temp_v0 & 0x1F);
        }
        func_001B2780(temp_s0);
        func_0011FF20(D_003FF780, 1);
        D_01137728 = 2;
        D_01137720 = 0;
        D_01137718 = 0;
    }
    if ((func_001C42C0() == -2) || (D_01137710 != 0)) {
        func_001BE010();
        func_0011FF20(D_003FF780, 0);
        return 1;
    }
    return 0;
}
