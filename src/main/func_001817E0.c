extern int D_0064F9B0;
extern int D_0064F9BC;

int func_001817E0(void) {
    int x = D_0064F9B0;

    if (x >= 5 && x < 11) {
        return (D_0064F9BC != 0) ^ 1;
    }
    if (x == 3) {
        return 1;
    }
    return 0;
}
