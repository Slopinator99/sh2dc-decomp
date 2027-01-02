/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
extern f32 D_002D6B04, D_002D6B38, D_010F6C10, D_002D6B28, D_002D73D0, D_002D6AD0[4];
void sceVu0UnitMatrix(f32 (*)[4]); void sceVu0RotMatrixY(f32 (*)[4], f32 (*)[4], f32); s32 RoomName(s32, f32, f32); s32 DramaDemoNumber(void); void sceVu0ScaleVector(f32 *, f32 *, f32); void sceVu0ApplyMatrix(f32 *, f32 (*)[4], f32 *); void sceVu0AddVector(f32 *, f32 *, f32 *);
void sh2gfw_get_viewTriangle(f32 (*v)[4]) {
    f32 work[4][4];
    f32 k;
    s32 i;
    sceVu0UnitMatrix(work);
    sceVu0RotMatrixY(work, work, D_002D6B04);
    if (RoomName(0, 0.0f, 0.0f) == 3 && DramaDemoNumber() == 0) {
        k = 512.0f * (D_002D6B38 - 2000.0f) / D_010F6C10;
    } else {
        k = 512.0f * D_002D6B38 / D_010F6C10;
    }
    D_002D6B28 = D_010F6C10;
    for (i = 0; i < 3; i++) {
        sceVu0ScaleVector(v[i], v[i], 0.0f);
    }
    v[1][0] = 0.5f * k * D_002D73D0;
    v[1][2] = D_002D6B38;
    v[2][0] = -0.5f * k * D_002D73D0;
    v[2][2] = D_002D6B38;
    for (i = 0; i < 3; i++) {
        sceVu0ApplyMatrix(v[i], work, v[i]);
        sceVu0AddVector(v[i], v[i], D_002D6AD0);
        v[i][1] = 0.0f;
    }
}
