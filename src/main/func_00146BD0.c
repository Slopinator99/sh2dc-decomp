/* enSetTimer (src/Enemy/en_common.c, beta debug symbols, exact) */
int func_00146B90();

void func_00146BD0(char *a0, int a1) {
    int v = func_00146B90(a1) - 1;

    *(int *)(a0 + 0xA8) = v;
    if (v < 0) {
        *(int *)(a0 + 0xA8) = 0;
    }
    *(int *)(a0 + 0x10) &= ~0x2000;
}
