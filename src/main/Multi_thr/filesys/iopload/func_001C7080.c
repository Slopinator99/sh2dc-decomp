/* shIopReplaceMod (src/Multi_thr/filesys/iopload.c, beta debug symbols, exact) */
int shPathMakeIop();
int shSifRebootIopR();
void wrapPrintFlush();

int shIopReplaceMod(int a0) {
    char buf[0x100];
    int r = 0;

    if (a0 != 0) {
        if (shPathMakeIop(buf, a0) != 0) {
            r = shSifRebootIopR(buf);
        }
    } else {
        wrapPrintFlush(a0);
    }
    return r;
}
