/* CFLAGS: -O2,p */
/* sh2shd_exe_shadow (src/sh2shd/sh2shd_shadow_model.c, beta debug symbols, align) */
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
M2C_UNK func_001A61B0();
M2C_UNK func_001AA600();
s32 func_001AB960();
M2C_UNK func_001ABB00();
M2C_UNK func_001ABDB0();
void func_001ABFF0(f32);
M2C_UNK func_001AC0A0();
M2C_UNK func_001AC1D0();
M2C_UNK func_001AC370();
M2C_UNK func_001AC4A0();
f32 func_001AC540(void *, void *, void *, void *);
M2C_UNK func_001AE1E0();
M2C_UNK func_001AE460();
M2C_UNK func_001AE9C0();
s32 func_001BDA30();
M2C_UNK func_00274850();
M2C_UNK func_00275880();
M2C_UNK func_00276450();
extern M2C_UNK D_002C5EB0;
extern M2C_UNK D_002C8AF0;
extern M2C_UNK D_002D4AA0;
extern V2001S(s16, s16, s8) D_011367E0;
extern s16 D_011367E4;
extern s16 D_011367E6;
extern s16 D_011367E8;
extern s16 D_011367EA;
extern s16 D_011367EC;
extern s16 D_011367EE;
extern s16 D_011367F0;
extern s16 D_011367F2;
extern s16 D_011367F6;
extern s16 D_011367F8;
extern char *D_0113683C[];
extern s32 D_0113684C;
extern s32 D_01136854;
extern M2C_UNK D_011369D0;
extern M2C_UNK D_01136BF0;
extern M2C_UNK D_01136E10;
extern M2C_UNK D_01137030;
extern M2C_UNK D_01137250;
extern M2C_UNK D_01137470;

s32 func_001AA1D0(s32 arg0) {
    s32 sp58;
    s32 sp5C;
    struct { f32 v[6]; } sp40;
    f32 temp_f20;
    s32 temp_s0;
    char *temp_v0;
    s32 var_a0;

    temp_s0 = func_001BDA30();
    if (D_011367E0 == 0) {
        return 0;
    }
    if (D_011367F6 == 0) {
        if (D_011367F8 == 0) {
            return 0;
        }
        if (D_011367F2 == 0) {
            return 0;
        }
        D_011367E4 = 0;
        D_011367E8 = 0;
        D_011367EA = 0;
        D_011367EE = 0;
        goto block_14;
    }
    if (D_011367F8 == 0) {
        if (D_011367F6 == 0) {
            return 0;
        }
        if (D_011367F0 == 0) {
            return 0;
        }
        D_011367E6 = 0;
        D_011367EC = 0;
        goto block_14;
    }
block_14:
    func_00276450(&sp5C, &sp58);
    if (temp_s0 != 0) {
        func_00274850(temp_s0);
    } else {
        func_00275880(sp5C, sp58);
    }
    func_001A61B0(&sp40);
    if (D_011367E0 == 1) {
        func_001AE9C0(&D_0113684C);
        func_001AE9C0(&D_01136854);
        if (D_011367E6 > 0) {
            for (var_a0 = 0; var_a0 < 4; var_a0++) {
                if (D_0113683C[var_a0] != 0) {
                    break;
                }
            }
            temp_v0 = D_0113683C[var_a0];
            temp_f20 = func_001AC540(&sp40, temp_v0 + 0x10, temp_v0 + 0x20, temp_v0 + 0x30);
            func_001AE1E0(&D_01137470, &D_002D4AA0);
            func_001AE460(&D_01137470, &D_01136854, &D_002C5EB0);
            func_001ABFF0(temp_f20);
        }
        if (func_001AB960() != 0) {
            func_001ABB00();
        }
        if (D_011367E4 > 0) {
            func_001AE1E0(&D_01137250, &D_002D4AA0);
            func_001AE460(&D_01137250, &D_01136854, &D_002C5EB0);
            func_001ABDB0();
        }
        if (D_011367E8 > 0) {
            func_001AE1E0(&D_01136BF0, &D_002D4AA0);
            func_001AE460(&D_01136BF0, &D_01136854, &D_002C8AF0);
            func_001AC1D0();
        }
        if (D_011367EE > 0) {
            func_001AE1E0(&D_011369D0, &D_002D4AA0);
            func_001AE460(&D_011369D0, &D_01136854, &D_002C5EB0);
            func_001AC0A0();
        }
        if (D_011367EA > 0) {
            func_001AE1E0(&D_01136E10, &D_002D4AA0);
            func_001AE460(&D_01136E10, &D_01136854, &D_002C8AF0);
            func_001AC370();
        }
        if (D_011367EC > 0) {
            func_001AE1E0(&D_01137030, &D_002D4AA0);
            func_001AE460(&D_01137030, &D_01136854, &D_002C8AF0);
            func_001AC4A0();
        }
        D_011367E0 = 0;
    }
    func_001AA600(arg0, sp5C, sp58);
    return D_01136854;
}
