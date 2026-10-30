/* CFLAGS: -O3,p */
int func_00192670(int);

int func_001926C0(void) {
    int r;
    int i = 0;
    int sh = 0;

    do {
        r = func_00192670(i) << sh;
        i++;
        sh += 4;
    } while (i < 2);
    return r;
}
