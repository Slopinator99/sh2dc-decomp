/* loadBg2x2_GetOutdoorBlockPhase (src/LoadBg/loadbg_2x2.c, beta debug symbols, exact) */


int loadBg2x2_GetOutdoorBlockPhase(int a0, int a1) {
    return ((((a0 & 2) + (a1 & 2)) & 2) >> 1);
}
