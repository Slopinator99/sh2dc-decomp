/* enONICtrlSleep (src/Enemy/en_oni.c, beta debug symbols, align) */
int enemyCheckWakeUp();
void enSleepOut();

void enONICtrlSleep(char *a0) {
    if (enemyCheckWakeUp(a0) != 0) {
        enSleepOut(a0);
        a0[2] = 0;
        a0[3] = 0;
        a0[4] = 0;
    }
}
