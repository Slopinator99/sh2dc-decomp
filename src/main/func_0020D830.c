/* MariaUpdateStatusExecPhase1 (src/Chacter/m3_maria_sub.c, beta debug symbols, fill) */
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
M2C_UNK func_0020A220();
extern u8 D_003FF7F1;
extern void *D_011C1900;
extern s16 D_011C1A34;
extern u8 D_011C1A36;
extern f32 D_011C1C58;
extern f32 D_011C1C64;
extern s32 D_011C1C84;
extern u8 D_011C1C8F;
extern u8 D_011C1C91;
extern u8 D_011C1C93;
extern u8 D_011C1C94;
extern u8 D_011C1C95;

void func_0020D830(void) {
    if ((D_011C1C8F == 0) && (D_011C1C94 == 0)) {
        if (D_011C1C95 >= 3) {
            if ((!(D_011C1C58 <= 1000.0f) || (D_011C1C93 == 0)) && (D_011C1A36 == 0)) {
                func_0020A220(1, &D_011C1900);
                return;
            }
            if (D_011C1A34 != 0) {
                func_0020A220(7, &D_011C1900);
                return;
            }
            if ((D_011C1C84 >= 0x190) || (M2C_FIELD(D_011C1900, f32 *, 0x16C) < 50.0f)) {
                func_0020A220(4, &D_011C1900);
                return;
            }
            if ((D_011C1A36 == 0) && (D_011C1C91 != 0) && !(D_011C1C64 < 6.0f)) {
                func_0020A220(2, &D_011C1900);
                return;
            }
            goto block_16;
        }
block_16:
        if ((D_011C1A36 == 0) && (!(D_011C1C64 < 6.0f) || (D_003FF7F1 == 1))) {
            func_0020A220(5, &D_011C1900);
            return;
        }
        func_0020A220(0, &D_011C1900);
    }
}
