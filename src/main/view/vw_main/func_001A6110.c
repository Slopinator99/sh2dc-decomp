/* CFLAGS: -O2,p */
#include "types.h"
#include "vector_types.h"

s32 vbInitCoordinate();
s32 cameraSetViewMatrix();
s32 vwSetViewInfo();
extern s32 D_010F6DD0;
extern s32 D_010F6E40;
extern f32 D_010F6FAC;
extern Vec4Xyzw D_011019E0;
extern Vec4Xyzw D_011019F0;
extern s32 D_01101A00;
extern s32 *D_01101A04;
extern s32 D_01101A10;

void vwInitViewInfo(void) {
    Vec4Xyzw sp10;

    *(__int128 *)&D_011019E0 = 0;
    *(__int128 *)&D_011019F0 = 0;
    D_011019F0.z = 1.0f;
    D_01101A00 = 0;
    D_01101A04 = &D_01101A10;
    vbInitCoordinate(0, &D_01101A10);
    *(__int128 *)&sp10 = 0;
    sp10.y = D_010F6FAC;
    cameraSetViewMatrix(&D_010F6DD0, &D_010F6E40, &sp10);
    vwSetViewInfo();
}
