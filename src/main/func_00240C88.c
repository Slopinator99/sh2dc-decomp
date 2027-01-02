/* CC: ee-gcc -O2 -G0 */
/* sd3dAdvanceBuffer: a name of ours, the original name is not known */
int sd3dAdvanceBuffer(int *a0, int a1) {
    int a = a0[2];
    int b = a0[1];
    unsigned int c;

    a0[2] = a + a1;
    if (a + a1 >= b) {
        c = a0[3];
        a0[2] = 0;
        if ((c & 3) == 1) {
            a1 = b - a;
            a0[3] = c & 0xFFFFFFFC;
        }
    }
    return a1;
}
