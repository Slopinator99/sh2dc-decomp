int func_001C6830();
int func_001C78E0();
void func_001EA380();

int func_001C7080(int a0) {
    char buf[0x100];
    char *p = buf;
    int r = 0;

    if (a0 != 0) {
        if (func_001C6830(p, a0) != 0) {
            r = func_001C78E0(p);
        }
    } else {
        func_001EA380(p);
    }
    return r;
}
