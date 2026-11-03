int func_001D0BF0(void);
void dbfntlocate(int);

void func_001D0EA0(void) {
    int v = (func_001D0BF0() - 0x80) * 2;

    if (v >= 0) {
        v = 0;
    } else {
        v = -(v + 1);
    }
    dbfntlocate(v & 0xFF);
}
