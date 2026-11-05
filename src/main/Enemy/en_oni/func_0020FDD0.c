/* enONICtrlSleep (src/Enemy/en_oni.c, beta debug symbols, align) */
int func_00145850();
void enSleepOut();

void enONICtrlSleep(char *a0) {
    if (func_00145850(a0) != 0) {
        enSleepOut(a0);
        a0[2] = 0;
        a0[3] = 0;
        a0[4] = 0;
    }
}
