/* loadBgCAM_vcReset (src/LoadBg/loadbg_cam.c, beta debug symbols, exact) */
extern int D_010F6DD4;
int loadBgCAM_GetLoadedDataAddrList();

void loadBgCAM_vcReset(void) {
    int r1;
    
    r1 = loadBgCAM_GetLoadedDataAddrList();
    D_010F6DD4 = r1;
}
