/* evShowMessage15: a name of ours, the original name is not known */
extern int D_01137728;
extern char D_011D1E80[];
extern int D_003FF780;
extern int D_01137720;
extern int ev_s_step;
extern int D_01137710;
int playerSetEventFlag4000();
int fontClear();
int fontMessageNum();
int fontGetStatus();

int evShowMessage15(void) {
    int v0;
    int t1;
    int c1;
    int t2;
    int c2;
    int c3;
    int t3;
    int c4;
    int t4;
    int c5;
    t1 = D_01137728;
    if (t1 != 0) goto L001B3D9C;
    c1 = fontMessageNum(D_011D1E80, 15);
    t2 = D_003FF780;
    c2 = playerSetEventFlag4000(t2, 1);
    D_01137728 = 2;
    D_01137720 = 0;
    ev_s_step = 0;
L001B3D9C:
    c3 = fontGetStatus();
    if (c3 == -2) goto L001B3DC0;
    t3 = D_01137710;
    if (t3 == 0) goto L001B3DE8;
L001B3DC0:
    c4 = fontClear();
    t4 = D_003FF780;
    c5 = playerSetEventFlag4000(t4, 0);
    v0 = 1;
    goto L001B3DEC;
L001B3DE8:
    v0 = 0;
L001B3DEC:
    return v0;
}
