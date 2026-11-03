/* enNSESetDc (src/Enemy/en_nse.c, beta debug symbols, exact) */
void func_00146BD0();
int func_00175770();
int func_00144AD0();

void func_0015E870(char *a0) {
    int r;

    func_00146BD0(a0, 200);
    a0[0xCA] = 0;
    r = func_00175770() >> 10;
    a0[0xCB] = r % (func_00144AD0() + 3) + 4;
}
