/* enMKNSetDc (src/Enemy/en_mkn.c, beta debug symbols, align) */
void func_00146BD0();
int func_00175770();
int func_00144AD0();

void func_0015C1E0(char *a0) {
    int r;

    func_00146BD0(a0, 200);
    a0[0xEA] = 0;
    r = func_00175770() >> 10;
    a0[0xEB] = r % (func_00144AD0() + 2) + 4;
}
