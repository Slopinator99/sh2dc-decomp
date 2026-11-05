/* vwRotMatrixYXZ (src/view/vw_calc.c, beta debug symbols, exact) */
void shRotMatrixZ(int, float);
void shRotMatrixX(int, int, float);
void shRotMatrixY(int, int, float);

void vwRotMatrixYXZ(float *a0, int a1) {
    shRotMatrixZ(a1, a0[2]);
    shRotMatrixX(a1, a1, a0[0]);
    shRotMatrixY(a1, a1, a0[1]);
}
