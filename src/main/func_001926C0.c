/* CFLAGS: -O3,p */
/* padUpdateAll: a name of ours, the original name is not known */
int padUpdatePort(int);

int padUpdateAll(void) {
    int r;
    int i = 0;
    int sh = 0;

    do {
        r = padUpdatePort(i) << sh;
        i++;
        sh += 4;
    } while (i < 2);
    return r;
}
