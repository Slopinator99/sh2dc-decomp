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
#pragma opt_common_subs on
extern volatile s32 D_1137708;
extern volatile s32 D_1137710;
extern volatile s32 D_1137718;
extern volatile s32 D_1137720;
extern volatile s32 D_11377C4;
extern volatile s32 D_3FF780;
M2C_UNK func_11FF20();
s32 func_1B57F0();

s32 func_01F28650(void) {
    s32 temp_a1;

    temp_a1 = D_1137720;
    switch (temp_a1) {
    case 0:
        if (((u32) D_11377C4 >> 0x1F) & 1) {
            D_1137720 = 0xC;
            D_1137718 = 0;
        } else {
            D_1137720 = 0xB;
            D_1137718 = 0;
    asm { nop }
        }
        func_11FF20(D_3FF780, 1);
        break;
    case 11:
        if (func_1B57F0(0, temp_a1) != 0) {
            if (D_1137710 != 0) {
                D_1137708 = 0;
                D_1137720 = 0xD;
                D_1137718 = 0;
            } else {
                D_1137720 = 0xC;
                D_1137718 = 0;
            }
        }
        break;
    case 12:
        if (func_1B57F0(7, temp_a1) != 0) {
            D_1137720 = 0xD;
            D_1137718 = 0;
        }
        break;
    case 13:
        func_11FF20(D_3FF780, 0);
        return 1;
    }
    return 0;
}
