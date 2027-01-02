/* CFLAGS: -O2,p */
/* enINSSetTimer: a name of ours, the original name is not known */
typedef struct { int f[5]; } T5;
extern T5 D_003A2600;
int enGetMode();
void enSetTimer();

void enINSSetTimer(int a0) {
    T5 loc = D_003A2600;
    enSetTimer(a0, loc.f[enGetMode(&loc)]);
}

