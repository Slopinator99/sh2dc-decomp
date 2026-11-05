/* enREDSetSlowTime (src/Enemy/en_red.c, beta debug symbols, align) */
typedef struct I5 {
    int i[5];
} I5;

extern I5 D_002D3E30;

int enGetMode();
void enSetTimer(int, int);

void enREDSetSlowTime(int a0) {
    I5 t = D_002D3E30;

    enSetTimer(a0, t.i[enGetMode()] * 2);
}
