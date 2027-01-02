/* CC: ee-gcc -O2 -G8 */
/* sd3dRemoveStereoSource: a name of ours, the original name is not known */
extern volatile int D_003FF5D8[2];
extern int *D_011F5930[2][32];
extern volatile int *D_011F5B30[2][32];

int sd3dRemoveStereoSource(unsigned int port, unsigned int slot) {
    if (2 > port && 32 > slot) {
        D_011F5930[port][slot] = 0;
        D_011F5B30[port][slot] = 0;
        D_003FF5D8[port]--;
        return 0;
    }
    return -1;
}
