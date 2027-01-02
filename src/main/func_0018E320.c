/* shLensFlareMakeScreenInfo: the original name, found by its place between known functions and by its code */
#include "types.h"

typedef float sceVu0FMATRIX[4][4] __attribute__((aligned(16)));
typedef float sceVu0FVECTOR[4] __attribute__((aligned(16)));
void shLensFlareMakeScreenPos();
void shLensFlareMakeScreenAngle();
void lensFlareGetViewMatrix();
s32 fptosi(f32);
extern f32 D_010F6C10;
void sceVu0ApplyMatrix(void *, sceVu0FMATRIX, void *);

void shLensFlareMakeScreenInfo(s8 *arg0, s8 *arg1) {
    sceVu0FVECTOR v0;
    sceVu0FVECTOR v1;
    sceVu0FMATRIX m;

    lensFlareGetViewMatrix(m);
    sceVu0ApplyMatrix(v0, m, arg1 + 0x20);
    sceVu0ApplyMatrix(v1, m, arg1 + 0x10);
    shLensFlareMakeScreenAngle(arg0, v0, v1);
    shLensFlareMakeScreenPos(arg0, v0, v1, fptosi(D_010F6C10));
}
