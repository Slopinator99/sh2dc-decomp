/* CC: ee-gcc -O2 -G8 */
/* sd3dAddStereoSource: a name of ours, the original name is not known */
extern int D_003FF5D8[2];
extern int D_003FF600[2];
extern int D_011F5930[2][32];
extern int D_011F5B30[2][32];

int sd3dAddStereoSource(unsigned int port, int a, int b) {
    int i;
    int r = -1;

    if (port < 2 && D_003FF600[port] != 0) {
        for (i = 0; i < 32; i++) {
            if (D_011F5930[port][i] == 0 && D_011F5B30[port][i] == 0) {
                r = i;
                D_011F5930[port][i] = a;
                D_011F5B30[port][i] = b;
                D_003FF5D8[port]++;
                break;
            }
        }
    }
    return r;
}
