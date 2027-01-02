/* CFLAGS: -O3,p */
/* mpegHeapInit: a name of ours, the original name is not known */
void mpegHeapInit(int *a0, int a1, int a2) {
    a0[3] = a1;
    a0[1] = a2;
    a0[0] = a1;
    a0[2] = a1;
}
