extern unsigned int D_011377FC;
extern int D_004C1280;
extern int D_004C1284[];
extern float D_004C1290[];
extern float D_002D2A48;

int *func_002413B0();

int func_00131C70(int a0) {
    int i;

    if ((D_011377FC >> 17) & 1) {
        return 1;
    }
    if (*func_002413B0() == 0xB00BD) {
        return 1;
    }
    for (i = 0; i < D_004C1280; i++) {
        int v = D_004C1284[i * 4];

        if (v == a0) {
            return D_004C1290[i * 4] - D_002D2A48 > 0.0f;
        }
    }
    return 0;
}
