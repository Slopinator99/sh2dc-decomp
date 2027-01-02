/* CFLAGS: -O2,p */
#include "types.h"

void Get_DemoOrPresetLight(float* pl, float* pc, int g);
extern short D_00E55CC0;
s32 sceVu0CopyVector();
extern f32 D_002D6BD0;
extern f32 D_002D6BE0;
extern f32 D_002D6BF0;
extern s32 D_002D6C00;
extern s32 D_002D6C10;
extern s32 D_002D6C20;
extern f32 D_00E55CE0;
extern s32 D_00E55CF0;
extern f32 D_00E55D00;
extern s32 D_00E55D10;
extern f32 D_00E55D20;
extern s32 D_00E55D30;

void Get_DemoOrPresetLight(f32 *pl, f32 *pc, s32 g) {
    if ((&D_00E55CC0)[g] <= 0) {
        switch (g) {
        case 0:
            sceVu0CopyVector(pl, &D_002D6BD0);
            sceVu0CopyVector(pc, &D_002D6C00);
            return;
        case 1:
            sceVu0CopyVector(pl, &D_002D6BE0);
            sceVu0CopyVector(pc, &D_002D6C10);
            return;
        case 2:
            sceVu0CopyVector(pl, &D_002D6BF0);
            sceVu0CopyVector(pc, &D_002D6C20);
            return;
        }
    } else {
        switch (g) {
        case 0:
            sceVu0CopyVector(pl, &D_00E55CE0);
            sceVu0CopyVector(pc, &D_00E55CF0);
            return;
        case 1:
            sceVu0CopyVector(pl, &D_00E55D00);
            sceVu0CopyVector(pc, &D_00E55D10);
            return;
        case 2:
            sceVu0CopyVector(pl, &D_00E55D20);
            sceVu0CopyVector(pc, &D_00E55D30);
            return;
        }
    }
}
