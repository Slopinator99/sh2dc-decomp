/* enTYUSetStopTime (src/Enemy/en_tyu.c, beta debug symbols, exact) */
typedef struct H5 {
    short s[5];
} H5;

extern H5 D_002D4628;

int enGetMode();
void enSetTimer(int, int);

void enTYUSetStopTime(int a0) {
    H5 t = D_002D4628;

    enSetTimer(a0, t.s[enGetMode()]);
}
