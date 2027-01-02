/* shPadStickPlus: a name of ours, the original name is not known */
int shPadStickDeadZone(void);
void dbfntlocate(int);

void shPadStickPlus(void) {
    int v = (shPadStickDeadZone() - 0x80) * 2;

    if (v > 0) {
        v++;
    } else {
        v = 0;
    }
    dbfntlocate(v & 0xFF);
}
