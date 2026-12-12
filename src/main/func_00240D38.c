/* CC: ee-gcc -O2 -G8 */
extern int D_003FF5E8[2];
extern int D_003FF5F0[2];
extern int D_003FF5F8[2];
void func_0023C758(int n, int addr);

int func_00240D38(unsigned int port, int addr, int size) {
    int r = -1;
    int base;
    int end;

    if (port < 2) {
        base = (addr >> 4) << 4;
        end = base + size * 2;
        D_003FF5F0[port] = base;
        D_003FF5E8[port] = base;
        D_003FF5F8[port] = end;
        func_0023C758(0x400, end - 0x800);
        if (D_003FF5F0[port] != 0) {
            r = 0;
        }
    }
    return r;
}
