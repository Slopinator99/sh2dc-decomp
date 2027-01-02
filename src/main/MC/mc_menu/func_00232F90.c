/* mcAfterLoadMenu (src/MC/mc_menu.c, beta debug symbols, align) */
extern int D_011F3310;
int fontClear();
int ScreenEffectFadeCheck();
int mcClearActiveFlag();

int mcAfterLoadMenu(int a0) {
    int v0;
    int t1;
    int c1;
    int t2;
    int c2;
    int c3;
    t1 = D_011F3310;
    if ((t1 & 2048) != 0) goto L00232FB8;
    v0 = 1;
    goto L00233000;
L00232FB8:
    c1 = ScreenEffectFadeCheck(a0);
    if (c1 == 0) goto L00232FFC;
    t2 = D_011F3310;
    D_011F3310 = (t2 & -0x801);
    c2 = mcClearActiveFlag();
    c3 = fontClear();
    v0 = 1;
    goto L00233000;
L00232FFC:
    v0 = 0;
L00233000:
    return v0;
}
