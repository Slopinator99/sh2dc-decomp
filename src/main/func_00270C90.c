/* CFLAGS: -O2,p */
typedef struct { int f[5]; } T5;
extern T5 D_003A2600;
int enGetMode();
void enSetTimer();

void func_00270C90(int a0) {
    T5 loc = D_003A2600;
    enSetTimer(a0, loc.f[enGetMode(&loc)]);
}

