/* enSetTransN (src/Enemy/en_common.c, beta debug symbols, exact) */
void func_00149850();

void func_0014A660(char *a0, int a1) {
    float v[4];

    func_00149850(v, a0, a1);
    *(float *)(a0 + 0x64) = v[0];
    *(float *)(a0 + 0x68) = v[2];
}
