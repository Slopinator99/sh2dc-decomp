/* CC: ee-gcc -O2 -G8 */
extern int D_003FF600[2];
extern int *D_011F5930[2][32];

int func_00240CD0(unsigned int port) {
    int i;
    int n = 0;

    if (port < 2 && D_003FF600[port] != 0) {
        for (i = 0; i < 32; i++) {
            if (D_011F5930[port][i] != 0 && (D_011F5930[port][i][3] & 3)) {
                n++;
            }
        }
    }
    return n;
}
