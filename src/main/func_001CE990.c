/* titleDrawLevelItems: a name of ours, the original name is not known */
extern void titleSetItemColor(int, int);

void titleDrawLevelItems(int p0) {
    titleSetItemColor(0x1, p0);
    titleSetItemColor(0x2, p0);
    titleSetItemColor(0x3, p0);
    titleSetItemColor(0x4, p0);
}
