int func_001D0BF0(void);
void func_001D0BC0(int);

void func_001D0EA0(void) {
    int v = (func_001D0BF0() - 0x80) * 2;

    if (v >= 0) {
        v = 0;
    } else {
        v = -(v + 1);
    }
    func_001D0BC0(v & 0xFF);
}
