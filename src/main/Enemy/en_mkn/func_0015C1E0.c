/* enMKNSetDc (src/Enemy/en_mkn.c, beta debug symbols, align) */
void enSetTimer();
int shRandI();
int enGetMode();

void enMKNSetDc(char *a0) {
    int r;

    enSetTimer(a0, 200);
    a0[0xEA] = 0;
    r = shRandI() >> 10;
    a0[0xEB] = r % (enGetMode() + 2) + 4;
}
