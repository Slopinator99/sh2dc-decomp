extern int D_003A7E30;
int func_0027E5D0();
void WaitSema();

void func_0027E610(void) {
    if (D_003A7E30 == -1) {
        D_003A7E30 = func_0027E5D0();
    }
    WaitSema(D_003A7E30);
}
