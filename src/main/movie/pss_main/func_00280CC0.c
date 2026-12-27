/* pssMain (src/movie/pss_main.c, beta debug symbols, align) */
#include "version.h"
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
s32 func_0027E660();
M2C_UNK func_0027E690();
M2C_UNK func_002804F0();
M2C_UNK func_00280550();
s32 func_00281000();
M2C_UNK func_002812E0();
M2C_UNK func_00281360();
M2C_UNK func_002814E0();
M2C_UNK func_00281810();
s32 func_00282080();
extern u32 D_01222E90;
extern s32 D_01222E94;
extern s32 D_01222E98;
extern s32 D_01222E9C;
extern s32 D_01222EA0;
extern s32 D_01222EA4;
extern s32 D_01222EA8;
extern s16 D_01222EAC;
extern s32 D_01222EB0;
extern s32 D_01222EBC;
extern s8 *D_01222F00;
extern M2C_UNK D_01223400;

u32 func_00280CC0(void) {
    u32 temp_a0;

    temp_a0 = D_01222E90;
    switch (temp_a0) {
    case 0:
        if (D_01222E94 == 1) {
            func_002814E0(D_01222E98);
            D_01222E94 = 0;
            D_01222E90 = 1;
            D_01222EB0 = 0;
            D_01222EAC = 0;
            goto block_6;
        }
        if (D_01222E94 == 3) {
            func_002814E0(D_01222E98);
            D_01222E94 = 0;
            D_01222E90 = 2;
            D_01222EB0 = 0;
            D_01222EAC = 0;
block_6:
            D_01222E9C = func_00282080();
            D_01222EA0 = func_00282080();
            D_01222EA4 = 0;
            D_01222EA8 = 0;
            D_01222EAC = 0;
            D_01222EBC = 0;
        }
        break;
    case 1:
    case 2:
        if (func_00281000(&D_01223400, M2C_FIELD(D_01222F00, s32 *, 4)) <= 0) {
            D_01222E90 = 6;
        }
        break;
    case 3:
        if (D_01222E94 == 2) {
            D_01222E90 = 4;
            func_00281360(temp_a0);
        }
        if (func_00281000(&D_01223400, M2C_FIELD(D_01222F00, s32 *, 4)) <= 0) {
            D_01222E90 = 6;
        }
        break;
    case 4:
        if (D_01222E94 == 6) {
            D_01222E90 = 6;
        } else if (D_01222E94 == 4) {
            D_01222E90 = 5;
            D_01222EA4 = 1;
            func_00280550(temp_a0);
        }
        if (func_00281000(&D_01223400, M2C_FIELD(D_01222F00, s32 *, 4)) <= 0) {
            D_01222E90 = 6;
        }
        break;
    case 5:
        if (D_01222E94 == 5) {
            D_01222E90 = 4;
            D_01222EA4 = 0;
            func_002804F0(1);
        } else if (D_01222E94 == 6) {
            D_01222E90 = 6;
        }
        if (func_00281000(&D_01223400, M2C_FIELD(D_01222F00, s32 *, 4)) <= 0) {
            D_01222E90 = 6;
        }
        break;
    case 6:
#ifndef VERSION_2001
        if (func_0027E660(temp_a0) == 0) {
            func_00281000(&D_01223400, M2C_FIELD(D_01222F00, s32 *, 4));
        } else
#endif
        {
            func_002812E0(&D_01223400);
            func_00281810();
            D_01222E90 = 0;
#ifndef VERSION_2001
            func_0027E690();
#endif
        }
        break;
    }
    D_01222E94 = 0;
    return D_01222E90;
}
