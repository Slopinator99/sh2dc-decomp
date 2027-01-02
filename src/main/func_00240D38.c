/* CC: ee-gcc -O2 -G8 */
/* sd3dSetWorkArea: a name of ours, the original name is not known */
extern int D_003FF5E8[2];
extern int D_003FF5F0[2];
extern int D_003FF5F8[2];
void sd3dClearSamples(int n, int addr);

int sd3dSetWorkArea(unsigned int port, int addr, int size) {
    int r = -1;
    int base;
    int end;

    if (port < 2) {
        base = (addr >> 4) << 4;
        end = base + size * 2;
        D_003FF5F0[port] = base;
        D_003FF5E8[port] = base;
        D_003FF5F8[port] = end;
        sd3dClearSamples(0x400, end - 0x800);
        if (D_003FF5F0[port] != 0) {
            r = 0;
        }
    }
    return r;
}
