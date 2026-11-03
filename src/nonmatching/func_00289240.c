extern int D_003A85B4;
extern int D_003A85B0;

void MemShareGetBgCharaWorkAddr(void) {
    int a = D_003A85B4;
    int b = D_003A85B0;

    if (a != b) {
        D_003A85B4 = b;
    }
}
