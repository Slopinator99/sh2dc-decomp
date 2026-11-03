/* loadBg2x2_GetFreeSlotIndoor (src/LoadBg/loadbg_2x2.c, beta debug symbols, exact) */
int loadBg2x2_GetIndoorRoomSection();

int loadBg2x2_GetFreeSlotIndoor(int a0) {
    return loadBg2x2_GetIndoorRoomSection(a0) ? 0 : 7;
}
