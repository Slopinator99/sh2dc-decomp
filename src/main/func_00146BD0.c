/* enSetTimer (src/Enemy/en_common.c, beta debug symbols, exact) */
int enCalcTimer();

void enSetTimer(char *a0, int a1) {
    int v = enCalcTimer(a1) - 1;

    *(int *)(a0 + 0xA8) = v;
    if (v < 0) {
        *(int *)(a0 + 0xA8) = 0;
    }
    *(int *)(a0 + 0x10) &= ~0x2000;
}
