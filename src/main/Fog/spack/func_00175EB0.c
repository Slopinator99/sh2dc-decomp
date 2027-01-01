/* spkResetOT (src/Fog/spack.c, beta debug symbols, exact) */
#include "types.h"

s32 shQzero();
extern volatile u32 D_0064D7E0;
extern volatile s32 D_0064D7E8;
extern s32 D_0064D7F4;
extern volatile s32 D_0064D7F8;
extern u32 D_0064D800;
extern volatile s32 D_0064D804;
extern s32 D_0064D80C;
extern s32 D_0064D810;
extern s32 D_0064D818;
extern s32 D_0064D838;

void spkResetOT(void) {
    s32 temp_v1;

    shQzero(D_0064D7E0, (3 + D_0064D7E8) * 4);
    D_0064D838 = D_0064D80C;
    D_0064D804 = D_0064D800;
    temp_v1 = D_0064D818 | 0x20000000;
    D_0064D810 = temp_v1;
    D_0064D80C = temp_v1;
    D_0064D7F4 = -1;
    D_0064D7F8 = 0;
}
