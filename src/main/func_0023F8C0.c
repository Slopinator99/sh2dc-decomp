/* CC: ee-gcc -O2 -G8 */
extern volatile int D_003FF5D8[2];
extern int *D_011F5930[2][32];
extern volatile int *D_011F5B30[2][32];

int func_0023F8C0(unsigned int port, unsigned int slot) {
    if (2 > port && 32 > slot) {
        D_011F5930[port][slot] = 0;
        D_011F5B30[port][slot] = 0;
        D_003FF5D8[port]--;
        return 0;
    }
    return -1;
}
