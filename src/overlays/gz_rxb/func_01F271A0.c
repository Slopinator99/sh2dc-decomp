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
s32 func_1BDA30();
s32 *func_2413B0();
void func_183A40();
s8 *func_241150();
void func_1A61B0();
void func_2BDE38();
void func_01F26FD0();
extern s8 D_01F27F50[], D_01F27F60[], D_01F27F70[], D_01F27F80[], D_01F27F90[];
extern s8 D_01F28040[], D_01F28050[], D_01F28060[], D_01F28070[];
extern s8 D_01F28080[], D_01F28090[], D_01F280A0[], D_01F280B0[];
extern s8 D_2D6C30[], D_2D6C40[], D_2D6C50[], D_2D6C60[];

void func_01F271A0(void) {
    s32 id;
    s8 *o;
    f32 v[4];
    f32 x;

    id = *func_2413B0();
    if (id == 0xD0019) {
        if (func_1BDA30() == 0x54) {
            func_241150()[7] = 0;
            x = *(volatile f32 *)0x01144FB0;
            if (x < 808.5f) {
                func_183A40(D_01F27F50, D_01F27F90);
            } else if (x < 928.5f) {
                func_183A40(D_01F27F60, D_01F27F90);
            } else if (x < 1006.5f) {
                func_183A40(D_01F27F70, D_01F27F90);
            } else {
                func_183A40(D_01F27F80, D_01F27F90);
            }
        } else if (func_1BDA30() == 0) {
            func_01F26FD0();
        } else {
            o = func_241150();
            o[7] = 1;
        }
    } else if (id == 0xD0025) {
        func_1A61B0(v);
        o = func_241150();
        if (v[0] <= -23000.0f) {
            func_2BDE38(o + 0x1D0, D_01F28040);
            func_2BDE38(o + 0x1C0, D_01F28050);
            func_2BDE38(o + 0x1E0, D_01F28060);
            func_2BDE38(o + 0x1B0, D_01F28070);
            func_2BDE38(D_2D6C60, D_01F28040);
            func_2BDE38(D_2D6C50, D_01F28050);
            func_2BDE38(D_2D6C40, D_01F28060);
            func_2BDE38(D_2D6C30, D_01F28070);
        } else {
            func_2BDE38(o + 0x1D0, D_01F28080);
            func_2BDE38(o + 0x1C0, D_01F28090);
            func_2BDE38(o + 0x1E0, D_01F280A0);
            func_2BDE38(o + 0x1B0, D_01F280B0);
            func_2BDE38(D_2D6C60, D_01F28080);
            func_2BDE38(D_2D6C50, D_01F28090);
            func_2BDE38(D_2D6C40, D_01F280A0);
            func_2BDE38(D_2D6C30, D_01F280B0);
        }
    }
}
