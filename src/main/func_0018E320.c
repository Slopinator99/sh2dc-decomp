#include "types.h"

typedef float sceVu0FMATRIX[4][4] __attribute__((aligned(16)));
typedef float sceVu0FVECTOR[4] __attribute__((aligned(16)));
void shLensFlareMakeScreenPos();
void shLensFlareMakeScreenAngle();
void func_0018E3C0();
s32 func_002C1C60(f32);
extern f32 D_010F6C10;
void func_002BDB88(void *, sceVu0FMATRIX, void *);

void func_0018E320(s8 *arg0, s8 *arg1) {
    sceVu0FVECTOR v0;
    sceVu0FVECTOR v1;
    sceVu0FMATRIX m;

    func_0018E3C0(m);
    func_002BDB88(v0, m, arg1 + 0x20);
    func_002BDB88(v1, m, arg1 + 0x10);
    shLensFlareMakeScreenAngle(arg0, v0, v1);
    shLensFlareMakeScreenPos(arg0, v0, v1, func_002C1C60(D_010F6C10));
}
