/* getopt_d (src/Multi_thr/boot/bootoptitem.c, beta debug symbols, exact) */
extern int D_0058B530;
extern char D_002D6DF0;
int func_001CABE0();

void func_001CAE00(int a0) {
    int v = func_001CABE0(a0, D_0058B530);

    D_0058B530 = v;
    if (v & 0x20) {
        D_002D6DF0 = (4 - (v & 0xE)) >> 1;
    }
}
