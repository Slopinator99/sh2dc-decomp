/* CC: ee-gcc -O2 -G8 */
extern int D_003FF600[2];

int func_0023F4C8(int a0, int a1) {
    int i;
    int r = -1;

    if (a0 != 0) {
        for (i = 0; i < 2; i++) {
            if (D_003FF600[i] == 0) {
                D_003FF600[i] = a1;
                r = i;
                break;
            }
        }
    }
    return r;
}
