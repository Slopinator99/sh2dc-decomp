int dbCheckThread(int, int);
int ___dbPrintThreAll(int a0) {
    int i;
    int n = 0;
    for (i = 0; i < 0x100; i++) {
        if (dbCheckThread(i, a0)) n++;
    }
}
