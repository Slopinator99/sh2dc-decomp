/* loadBg2x2_GetSlotOutdoor (src/LoadBg/loadbg_2x2.c, beta debug symbols, exact) */
int loadBg2x2_GetOutdoorBlockSection();
int loadBg2x2_GetOutdoorBlockPhase();

int loadBg2x2_GetSlotOutdoor(int a0, int a1) {
    int r1;
    int r2;
    
    r1 = loadBg2x2_GetOutdoorBlockSection();
    r2 = loadBg2x2_GetOutdoorBlockPhase(a0, a1);
    return (r2 + (r1 << 1));
}
