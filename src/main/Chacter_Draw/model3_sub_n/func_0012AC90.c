/* Model3Init (src/Chacter_Draw/model3_sub_n.c, beta debug symbols, exact) */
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
M2C_UNK func_002BDE38();
extern M2C_UNK D_002D27F0;
extern s32 D_002D27F8;
extern M2C_UNK D_002D2800;
extern f32 ambient_factor;
extern M2C_UNK D_002D2810;
extern s32 D_002D2818;
extern M2C_UNK D_002D2820;
extern f32 D_002D2828;
extern M2C_UNK D_002D2830;
extern M2C_UNK D_002D2840;
extern M2C_UNK D_002D2850;
extern M2C_UNK D_002D2860;
extern M2C_UNK D_002D2870;
extern f32 D_002D6B3C;
extern M2C_UNK D_004516C0;
extern M2C_UNK D_004516D0;
extern M2C_UNK D_004516E0;
extern M2C_UNK D_004516F0;
extern M2C_UNK D_00451700;
extern M2C_UNK D_00451710;
extern M2C_UNK D_00451720;
extern M2C_UNK D_00451730;
extern M2C_UNK D_00451740;
extern s32 D_00451860;
extern s32 D_00451880;

void Model3Init(void) {
    if (D_00451880 == 0) {
        D_002D27F8 = 0x40000000;
        ambient_factor = D_002D6B3C;
        D_002D2818 = 0x40000000;
        D_002D2828 = D_002D6B3C;
        func_002BDE38(&D_004516E0, &D_002D27F0);
        func_002BDE38(&D_004516F0, &D_002D2800);
        func_002BDE38(&D_004516C0, &D_002D2810);
        func_002BDE38(&D_004516D0, &D_002D2820);
        func_002BDE38(&D_00451700, &D_002D2830);
        func_002BDE38(&D_00451710, &D_002D2840);
        func_002BDE38(&D_00451720, &D_002D2850);
        func_002BDE38(&D_00451730, &D_002D2860);
        func_002BDE38(&D_00451740, &D_002D2870);
        D_00451860 = 0x70000000;
        D_00451880 = 1;
    }
}
