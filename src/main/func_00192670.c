/* CFLAGS: -O3,p */
/* padUpdatePort: a name of ours, the original name is not known */
int padStepUpdate(int, int);

int padUpdatePort(int a0) {
    int i = 0;
    int r;

    do {
        r = (padStepUpdate(a0, i) != 0) << i;
        i++;
    } while (i < 4);
    return r;
}
