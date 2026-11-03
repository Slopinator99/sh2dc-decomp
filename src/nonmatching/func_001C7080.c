int shPathMakeIop();
int shSifRebootIopR();
void func_001EA380();

int shIopReplaceMod(int a0) {
    char buf[0x100];
    char *p = buf;
    int r = 0;

    if (a0 != 0) {
        if (shPathMakeIop(p, a0) != 0) {
            r = shSifRebootIopR(p);
        }
    } else {
        func_001EA380(p);
    }
    return r;
}
