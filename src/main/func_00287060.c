/* shSdInit (src/sound/sh_sd_call.c, beta debug symbols, exact) */
extern int D_003A82D0;
int func_001E9E20();
int func_00287030();

int func_00287060(void) {
    int t1;
    int c1;
    int c2;
    t1 = D_003A82D0;
    if (t1 != -1) goto L00287098;
    c1 = func_001E9E20(0, 1, 0);
    D_003A82D0 = c1;
L00287098:
    c2 = func_00287030();
    return 1;
}
