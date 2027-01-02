/* shPadStickMinus: a name of ours, the original name is not known */
int func_001D0BF0(void);
void dbfntlocate(int);

void shPadStickMinus(void) {
    int v = (func_001D0BF0() - 0x80) * 2;

    if (v >= 0) {
        v = 0;
    } else {
        v = -(v + 1);
    }
    dbfntlocate(v & 0xFF);
}
