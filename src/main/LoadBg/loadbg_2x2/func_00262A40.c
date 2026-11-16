extern int D_0120D9C0[];
void loadBgMem_LoadRequest();

void loadBg2x2_LoadRequest(int a3) {
    int *d = D_0120D9C0;

    if (a3 <= 0) {
        a3 = 1;
    }
    if (a3 > 3) {
        a3 = 3;
    }
    loadBgMem_LoadRequest(d[0], d[1], 10, a3, &d[0x15E], &d[0x15F], &d[0x160], &d[0x161]);
}
