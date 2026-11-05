/* loadBg2x2_ClearRequest (src/LoadBg/loadbg_2x2.c, beta debug symbols, align) */
extern int D_0120D9C0;
extern void loadBg2x2_ResetSectionAll();
extern void _loadBgMem_ClearRequest(int);

void loadBg2x2_ClearRequest(void) {
    loadBg2x2_ResetSectionAll();
    _loadBgMem_ClearRequest(D_0120D9C0);
}
