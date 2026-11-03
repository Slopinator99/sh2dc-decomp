extern int D_0116A5D8;

int func_001C71E0(void);
void WaitCmd(void);

int func_001C8310(void) {
    int r;

    D_0116A5D8 = 1;
    r = func_001C71E0();
    WaitCmd();
    D_0116A5D8 = 0;
    return r;
}
