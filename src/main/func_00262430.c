/* loadBg2x2_GetOutdoorBlockSection (src/LoadBg/loadbg_2x2.c, beta debug symbols, exact) */


int loadBg2x2_GetOutdoorBlockSection(int a0, int a1) {
    return ((a0 & 1) + ((a1 & 1) << 1));
}
