extern int D_003A85C4;
extern int D_003A85C0;

void MemShareGetBgLoadCacheAddr(void) {
    int a = D_003A85C4;
    int b = D_003A85C0;

    if (a != b) {
        D_003A85C4 = b;
    }
}
