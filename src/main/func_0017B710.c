/* drawGetPlayerPos: a name of ours, the original name is not known */
extern int D_003FF780;
extern void sceVu0CopyVector(int, int);

void drawGetPlayerPos(int p0) {
    sceVu0CopyVector(p0, D_003FF780 + 0x20);
}
