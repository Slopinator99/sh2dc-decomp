/* loadBgAll_SetLoadRequestIndoor2x2 (src/LoadBg/loadbg_all.c, beta debug symbols, align) */
int loadBg2x2_ClearRequest();
int loadBg2x2_SetRequestIndoor();

int loadBgAll_SetLoadRequestIndoor2x2(int a0, int a1, int a2) {
    int r2;
    
    loadBg2x2_ClearRequest();
    r2 = loadBg2x2_SetRequestIndoor(a0, a2);
    return ((unsigned)0 < (unsigned)r2);
}
