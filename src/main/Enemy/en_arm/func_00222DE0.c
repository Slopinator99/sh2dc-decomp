/* enARMCtrlSleep (src/Enemy/en_arm.c, beta debug symbols, exact) */
int enemyCheckWakeUp();
int enSleepOut();

void enARMCtrlSleep(int a0) {
    int s0;
    int c1;
    int c2;
    c1 = enemyCheckWakeUp();
    s0 = a0;
    if (c1 == 0) goto L00222E1C;
    c2 = enSleepOut(s0);
    *(char *)(s0 + 1) = 3;
    *(char *)(s0 + 2) = 0;
    *(char *)(s0 + 3) = 0;
L00222E1C:
    *(char *)(s0 + 232) = -1;
    return;
}
