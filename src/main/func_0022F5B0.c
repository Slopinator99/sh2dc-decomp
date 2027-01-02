/* CFLAGS: -O2,p */
/* mcLoadIconData: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "version.h"
#include "MC/mc_types.h"

s32 FcRead();
extern s32 D_003D25E8;
extern s32 D_003D25F0;
extern MC_WORK2 *D_011F3300;
extern s32 D_0137AE80;
extern s32 D_0138EE80;

void mcLoadIconData(void) {
    D_011F3300->x2B4E8 = FcRead(&D_003D25E8, (s8 *)&D_0137AE80);
    D_011F3300->fid[0] = FcRead(&D_003D25F0, (s8 *)&D_0138EE80);
}
