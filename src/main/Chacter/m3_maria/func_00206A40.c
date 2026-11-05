/* HumanMARInit (src/Chacter/m3_maria.c, beta debug symbols, align) */
extern char D_011C1C95;
int SCAnimeTypeSwitch();
int SCLightOnNowSwitch();
int func_0020EC60();

int HumanMARInit(int a0) {
    int c1;
    int c2;
    int t1;
    int c3;
    c1 = SCAnimeTypeSwitch(a0, 1);
    c2 = SCLightOnNowSwitch(a0, 1);
    t1 = *(int *)(a0 + 368);
    *(int *)(a0 + 368) = (t1 | 1024);
    D_011C1C95 = 3;
    c3 = func_0020EC60();
    return 0;
}
