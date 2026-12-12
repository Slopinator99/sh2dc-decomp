/* CC: ee-gcc -O2 -G8 */
extern int D_003FF5D8[2];
extern int D_011F5830[2][32];
extern int D_011F5930[2][32];
extern int D_011F5A30[2][32];
void func_00297920(int);

int func_0023F828(unsigned int port, unsigned int slot, int release) {
    if (port < 2 && slot < 32) {
        D_011F5930[port][slot] = 0;
        D_011F5A30[port][slot] = 0;
        if (release) {
            func_00297920(D_011F5830[port][slot]);
        }
        D_003FF5D8[port]--;
        return 0;
    }
    return -1;
}
