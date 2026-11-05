/* enSCUSetDownTime (src/Enemy/en_scu.c, beta debug symbols, exact) */
typedef struct H5 {
    short s[5];
} H5;

extern H5 D_002D4518;

int enGetMode();
void enSetTimer(int, int);

void enSCUSetDownTime(int a0) {
    H5 t = D_002D4518;

    enSetTimer(a0, t.s[enGetMode()]);
}
