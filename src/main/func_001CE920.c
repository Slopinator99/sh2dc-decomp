/* CFLAGS: -O1,p */
int func_001CE920(int a0) {
    int r = 8;

    switch (a0) {
    case 1:
        r = 7;
        break;
    case 2:
        return r;
    case 3:
        r = 9;
        break;
    case 4:
        r = 10;
        break;
    }
    return r;
}
