extern int D_011C1C84;
extern int D_011C1D88;
void mar_timer_set();
void MariaSpeedDownToStand();

void func_0020B5A0(int a0) {
    mar_timer_set(0);
    D_011C1C84 = D_011C1C84 - D_011C1D88;
    MariaSpeedDownToStand(a0);
}
