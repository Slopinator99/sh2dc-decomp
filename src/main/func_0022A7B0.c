/* CFLAGS: -O2,p */
extern char *D_011F3300;

int func_0022A7B0(signed char n) {
    char t = D_011F3300[n + 0x2B3AE];

    switch (t) {
    case 3:
    case 2:
        break;
    default:
        return 1;
    }
    if (D_011F3300[n * 99 + 0x2B3B1] == 0) {
        return 1;
    }
    return 0;
}
