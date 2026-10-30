int func_001D0BF0(void);
void func_001D0BC0(int);

void func_001D0E50(void) {
    int v = (func_001D0BF0() - 0x80) * 2;

    if (v > 0) {
        v++;
    } else {
        v = 0;
    }
    func_001D0BC0(v & 0xFF);
}
