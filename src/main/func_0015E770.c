/* enNSESetDownTime (src/Enemy/en_nse.c, beta debug symbols, align) */
typedef struct H5 {
    short s[5];
} H5;

extern H5 D_002D3A38;

int enGetMode();
void enSetTimer(int, int);

void enNSESetDownTime(int a0) {
    H5 t = D_002D3A38;

    enSetTimer(a0, t.s[enGetMode()]);
}
