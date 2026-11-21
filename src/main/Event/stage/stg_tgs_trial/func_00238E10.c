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
s32 func_001B57F0();
extern s32 D_003FF780;
extern s32 D_01137708;
extern s32 D_01137710;
extern s32 D_01137718;
extern s32 D_01137720;
extern u32 D_011377C4;

s32 func_00238E10(void) {
    switch (D_01137720) {
    case 0:
        if ((D_011377C4 >> 0x1F) & 1) {
            D_01137720 = 0xC;
            D_01137718 = 0;
        } else {
            D_01137720 = 0xB;
            D_01137718 = 0;
            asm { nop }
        }
        func_0011FF20(D_003FF780, 1);
        break;
    case 11:
        if (func_001B57F0(3, D_01137720) != 0) {
            if (D_01137710 != 0) {
                D_01137708 = 0;
                D_01137720 = 0xD;
                D_01137718 = 0;
            } else {
                D_01137720 = 0xC;
                D_01137718 = 0;
            }
        }
        break;
    case 12:
        if (func_001B57F0(9, D_01137720) != 0) {
            D_01137720 = 0xD;
            D_01137718 = 0;
        }
        break;
    case 13:
        func_0011FF20(D_003FF780, 0);
        return 1;
    }
    return 0;
}
