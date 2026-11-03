/* voBufCreate (src/movie/pss_vobuf.c, beta debug symbols, exact) */
void func_00283B00(int *a0, int a1, int a2, int a3, int t0, int t1, int t2) {
    a0[0] = a1;
    a0[1] = a3;
    a0[2] = a3;
    a0[5] = t2;
    a0[4] = 0;
    a0[3] = 0;
    for (a2 = 0; a2 < t2; a2++) {
        *(int *)(a0[1] + a2 * 64) = 0;
    }
}
