extern int D_003A85CC;
extern int D_003A85C8;

void MemShareGetBgLoadWorkAddr(void) {
    int a = D_003A85CC;
    int b = D_003A85C8;

    if (a != b) {
        D_003A85CC = b;
    }
}
