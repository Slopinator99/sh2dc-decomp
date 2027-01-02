/* mapSetOption1: a name of ours, the original name is not known */
extern int D_003997A0;

int mapSetOption1(int a0) {
    int old = D_003997A0;

    D_003997A0 = a0;
    return old;
}
