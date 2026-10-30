extern int D_004C1280;
extern short D_004C128C[][8];

int func_00132540(void) {
    int i = D_004C1280 - 1;

    if (i < 0) {
        return -1;
    }
    return D_004C128C[i][0];
}
