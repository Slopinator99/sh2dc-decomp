/* Model3Init (src/Chacter_Draw/model3_sub_n.c, beta debug symbols, exact) */
#include "types.h"

s32 sceVu0CopyVector();
extern s32 D_002D27F0;
extern s32 D_002D27F8;
extern s32 D_002D2800;
extern f32 ambient_factor;
extern s32 D_002D2810;
extern s32 D_002D2818;
extern s32 D_002D2820;
extern f32 D_002D2828;
extern s32 D_002D2830;
extern s32 D_002D2840;
extern s32 D_002D2850;
extern s32 D_002D2860;
extern s32 D_002D2870;
extern f32 D_002D6B3C;
extern s32 D_004516C0;
extern s32 D_004516D0;
extern s32 D_004516E0;
extern s32 D_004516F0;
extern s32 D_00451700;
extern s32 D_00451710;
extern s32 D_00451720;
extern s32 D_00451730;
extern s32 D_00451740;
extern s32 D_00451860;
extern s32 D_00451880;

void Model3Init(void) {
    if (D_00451880 == 0) {
        D_002D27F8 = 0x40000000;
        ambient_factor = D_002D6B3C;
        D_002D2818 = 0x40000000;
        D_002D2828 = D_002D6B3C;
        sceVu0CopyVector(&D_004516E0, &D_002D27F0);
        sceVu0CopyVector(&D_004516F0, &D_002D2800);
        sceVu0CopyVector(&D_004516C0, &D_002D2810);
        sceVu0CopyVector(&D_004516D0, &D_002D2820);
        sceVu0CopyVector(&D_00451700, &D_002D2830);
        sceVu0CopyVector(&D_00451710, &D_002D2840);
        sceVu0CopyVector(&D_00451720, &D_002D2850);
        sceVu0CopyVector(&D_00451730, &D_002D2860);
        sceVu0CopyVector(&D_00451740, &D_002D2870);
        D_00451860 = 0x70000000;
        D_00451880 = 1;
    }
}
