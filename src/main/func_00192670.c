/* CFLAGS: -O3,p */
int func_00191E60(int, int);

int func_00192670(int a0) {
    int i = 0;
    int r;

    do {
        r = (func_00191E60(a0, i) != 0) << i;
        i++;
    } while (i < 4);
    return r;
}
