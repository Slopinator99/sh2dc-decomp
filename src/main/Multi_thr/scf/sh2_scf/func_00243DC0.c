/* UtilBCDToDecimal (src/Multi_thr/scf/sh2_scf.c, beta debug symbols, exact) */
int UtilBCDToDecimal(unsigned a0) {
    int sum = 0;
    int m = 1;

    while (a0 != 0) {
        sum += (a0 & 0xF) * m;
        a0 >>= 4;
        m *= 10;
    }
    return sum;
}
