/* shPadStickPlus: a name of ours, the original name is not known */
int func_001D0BF0(void);
void dbfntlocate(int);

void shPadStickPlus(void) {
    int v = (func_001D0BF0() - 0x80) * 2;

    if (v > 0) {
        v++;
    } else {
        v = 0;
    }
    dbfntlocate(v & 0xFF);
}
