/* enMKNSetDownTime (src/Enemy/en_mkn.c, beta debug symbols, align) */
typedef struct H5 {
    short s[5];
} H5;

extern H5 D_002D3878;

int enGetMode();
void enSetTimer(int, int);

void enMKNSetDownTime(int a0) {
    H5 t = D_002D3878;

    enSetTimer(a0, t.s[enGetMode()]);
}
