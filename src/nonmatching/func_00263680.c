void loadBg2x2_SetRequest();
void loadBg2x2_CheckRequest();

void loadBgAll_2x2CheckRequest(int *a0) {
    int v;
    loadBg2x2_SetRequest(&v);
    loadBg2x2_CheckRequest();
    if (a0 != 0) {
        *a0 = v;
    }
}
