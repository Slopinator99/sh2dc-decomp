/* vwRotMatrixYXZ (src/view/vw_calc.c, beta debug symbols, exact) */
void func_00175680(int, float);
void func_00175600(int, int, float);
void func_00175640(int, int, float);

void func_001A5EE0(float *a0, int a1) {
    func_00175680(a1, a0[2]);
    func_00175600(a1, a1, a0[0]);
    func_00175640(a1, a1, a0[1]);
}
