extern char D_0123509C[];
extern char D_012348CC[];
extern int D_01234730;
int memset();

void func_002853B0(void) {
    memset(D_0123509C, 0, 0x640);
    memset(D_012348CC, 0, 0x7d0);
    D_01234730 = 0;
}
