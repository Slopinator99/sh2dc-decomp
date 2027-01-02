/* effectGetPlayerPos: a name of ours, the original name is not known */
extern int D_003FF780;
void sceVu0CopyVector();

int effectGetPlayerPos(int a0) {
    int r = 0;
    int p = D_003FF780;

    if (p != 0) {
        sceVu0CopyVector(a0, p + 0x20);
        r = 1;
    }
    return r;
}
