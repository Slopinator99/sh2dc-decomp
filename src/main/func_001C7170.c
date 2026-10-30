extern int D_003663B4;
extern int D_0116A5F8;

void func_002A9060(int);
int func_001E9E20(int, int, int);

void func_001C7170(void) {
    int a = D_003663B4;

    if (a != -1) {
        func_002A9060(a);
    } else {
        D_003663B4 = func_001E9E20(0, 1, 0);
    }
    D_0116A5F8++;
}
