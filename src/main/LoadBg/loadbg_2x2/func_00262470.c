/* loadBg2x2_CheckLoadBufferOutdoor (src/LoadBg/loadbg_2x2.c, beta debug symbols, exact) */
extern int D_0120DF50[];
int loadBg2x2_GetSlotOutdoor();

int loadBg2x2_CheckLoadBufferOutdoor(void) {
    return D_0120DF50[loadBg2x2_GetSlotOutdoor()];
}
