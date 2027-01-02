/* CC: ee-gcc -O2 -G8 */
/* sd3dRemove3dSource: a name of ours, the original name is not known */
extern int D_003FF5D8[2];
extern int D_011F5830[2][32];
extern int D_011F5930[2][32];
extern int D_011F5A30[2][32];
void free(int);

int sd3dRemove3dSource(unsigned int port, unsigned int slot, int release) {
    if (port < 2 && slot < 32) {
        D_011F5930[port][slot] = 0;
        D_011F5A30[port][slot] = 0;
        if (release) {
            free(D_011F5830[port][slot]);
        }
        D_003FF5D8[port]--;
        return 0;
    }
    return -1;
}
