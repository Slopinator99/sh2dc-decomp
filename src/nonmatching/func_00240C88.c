/* CC: ee-gcc -O2 -G0 */
int func_00240C88(int *a0, int a1) {
    int a = a0[2];
    int b = a0[1];
    int c;

    a0[2] = a + a1;
    if (a + a1 >= b) {
        c = a0[3];
        if ((c & 3) == 1) {
            a0[2] = 0;
            a1 = b - a;
            a0[3] = c & ~3;
        }
    }
    return a1;
}
