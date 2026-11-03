extern int D_003A85AC;
extern int D_003A85A8;

void MemShareGetEffect2WorkAddr(void) {
    int a = D_003A85AC;
    int b = D_003A85A8;

    if (a != b) {
        D_003A85AC = b;
    }
}
