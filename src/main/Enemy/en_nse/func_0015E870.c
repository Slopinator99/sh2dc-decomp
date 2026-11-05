/* enNSESetDc (src/Enemy/en_nse.c, beta debug symbols, exact) */
void enSetTimer();
int shRandI();
int enGetMode();

void enNSESetDc(char *a0) {
    int r;

    enSetTimer(a0, 200);
    a0[0xCA] = 0;
    r = shRandI() >> 10;
    a0[0xCB] = r % (enGetMode() + 3) + 4;
}
