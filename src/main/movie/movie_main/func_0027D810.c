/* MoviePlayOPMovie (src/movie/movie_main.c, beta debug symbols, gap) */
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
M2C_UNK func_0027D630();
s32 func_0027D790();
M2C_UNK func_0027DBC0();
M2C_UNK func_00280AA0();
M2C_UNK func_00280B30();
M2C_UNK func_00280B50();
s32 func_00280CC0();
s32 func_002819A0();
M2C_UNK func_002819C0();
M2C_UNK func_002819F0();
M2C_UNK func_002890C0();
extern M2C_UNK D_003D2B78;
extern M2C_UNK D_003D2B80;
extern s32 D_01101B88;
extern s32 D_01101B8C;
extern s32 D_01101B90;
extern s32 D_01101B94;
extern s32 D_01101B98;
extern s32 D_01101B9C;
extern s32 D_01221E70;
extern s32 D_01221E78;
extern u8 D_012361E5;

s32 func_0027D810(void) {
    s32 var_s0;

    var_s0 = 1;
    switch (D_01101B88) {
    case 0:
        func_002890C0(0);
        if (D_012361E5 != 0) {
            func_0027D630(&D_003D2B80);
        } else {
            func_0027D630(&D_003D2B78);
        }
        D_01101B88 += 1;
        D_01101B8C = 0;
        D_01101B90 = 0;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
        break;
    case 1:
        if (func_0027D790() != 0) {
            D_01101B88 += 1;
            D_01101B8C = 0;
            D_01101B90 = 0;
            D_01101B94 = 0;
            D_01101B98 = 0;
            D_01101B9C = 0;
        }
        break;
    case 2:
        if (D_01221E70 != 0) {
            var_s0 = 0;
        } else {
            func_00280AA0();
            func_002819C0(1);
            func_00280B50(2, 0, 0);
            func_0027DBC0(0, 0, 0);
            do {
                func_002819F0();
                func_00280B50(2, 0, 0);
            } while (func_00280CC0() != 0);
            if (func_002819A0() == 1) {
                var_s0 = -1;
            } else {
                var_s0 = 0;
            }
            func_00280B30();
        }
        break;
    }
    D_01221E78 = var_s0;
    return var_s0;
}
