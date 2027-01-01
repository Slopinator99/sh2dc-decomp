/* loadBg2x2_CheckLoadBufferIndoor (src/LoadBg/loadbg_2x2.c, beta debug symbols, gap) */
#include "types.h"

int loadBg2x2_CheckLoadBufferIndoor();
int loadBg2x2_GetUseSlotIndoor();
extern int D_0120DF50[];
extern s32 D_0120DF58;
extern s32 D_0120DF5C;
extern s32 D_0120DF60;
extern s32 D_0120DF64;

s32 loadBg2x2_CheckLoadBufferIndoor(s32 roomid) {
    s32 r;
    s32 temp_v0;

    r = 0;
    temp_v0 = loadBg2x2_GetUseSlotIndoor(roomid);
    r |= D_0120DF50[temp_v0];
    r |= D_0120DF50[temp_v0 ^ 1];
    r |= D_0120DF58;
    r |= D_0120DF5C;
    r |= D_0120DF60;
    r |= D_0120DF64;
    return r;
}
