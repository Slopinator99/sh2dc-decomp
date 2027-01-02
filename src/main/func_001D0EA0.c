/* shPadStickMinus: a name of ours, the original name is not known */
int shPadStickDeadZone(void);
void dbfntlocate(int);

void shPadStickMinus(void) {
    int v = (shPadStickDeadZone() - 0x80) * 2;

    if (v >= 0) {
        v = 0;
    } else {
        v = -(v + 1);
    }
    dbfntlocate(v & 0xFF);
}
