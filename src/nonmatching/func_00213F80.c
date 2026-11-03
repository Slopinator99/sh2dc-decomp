typedef struct { float f[5]; } T5;
extern T5 D_00374700;
int enGetMode();
void enSetTimer();

void enONISetSlowTime(int a0) {
    T5 loc = D_00374700;
    enSetTimer(a0, *(int *)&loc.f[enGetMode(&loc)]);
}

