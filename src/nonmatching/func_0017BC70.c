extern unsigned int D_011377CC;

int *func_002413B0(void);

int func_0017BC70(void) {
    int v = *func_002413B0() >> 16;

    switch (v) {
    case 2:
    case 3:
        if (((D_011377CC >> 27) & 1) != 0) {
            return 1;
        }
        break;
    }
    return 0;
}
