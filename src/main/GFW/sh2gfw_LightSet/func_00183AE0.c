/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 dir[4]; f32 col[4]; } L;
extern L D_00E55CE0[]; extern s16 D_00E55CC2, D_00E55CC4;
s32 sh2gfw_Get_NightOrDay(void); void sceVu0CopyVector(f32 *, f32 *); void sceVu0ScaleVector(f32 *, f32 *, f32);
s32 sh2gfw_Set_PallarelLight(f32 *dir, f32 *col, s32 n) {
    s32 k;
    if (n < 0) {
        k = -n;
    } else {
        k = n;
    }
    if (k < 3) {
        switch (k) {
        case 0:
            if (sh2gfw_Get_NightOrDay() == 0) {
                sceVu0CopyVector(D_00E55CE0[0].dir, dir);
                sceVu0ScaleVector(D_00E55CE0[0].col, col, 1.0f);
                D_00E55CE0[0].col[3] = 0.0f;
                return n + 1;
            }
            break;
        case 1:
            sceVu0CopyVector(D_00E55CE0[1].dir, dir);
            sceVu0ScaleVector(D_00E55CE0[1].col, col, 1.0f);
            if (n > 0) {
                D_00E55CC2 = 1;
            } else {
                D_00E55CC2 = -1;
            }
            D_00E55CE0[1].col[3] = 0.0f;
            break;
        case 2:
            sceVu0CopyVector(D_00E55CE0[2].dir, dir);
            sceVu0ScaleVector(D_00E55CE0[2].col, col, 1.0f);
            if (n > 0) {
                D_00E55CC4 = 1;
            } else {
                D_00E55CC4 = -1;
            }
            D_00E55CE0[2].col[3] = 0.0f;
            break;
        }
        return n + 1;
    }
    return 0;
}
