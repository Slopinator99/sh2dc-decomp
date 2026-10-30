extern int D_01137728;
extern char D_011D1E80[];
extern int D_003FF780;
extern int D_01137720;
extern int D_01137718;
extern int D_01137710;
int func_0011FF20();
int func_001BE010();
int func_001C4030();
int func_001C42C0();

int func_001B3D40(void) {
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
    c1 = func_001C4030(D_011D1E80, 15);
    t2 = D_003FF780;
    c2 = func_0011FF20(t2, 1);
    D_01137728 = 2;
    D_01137720 = 0;
    D_01137718 = 0;
L001B3D9C:
    c3 = func_001C42C0();
    if (c3 == -2) goto L001B3DC0;
    t3 = D_01137710;
    if (t3 == 0) goto L001B3DE8;
L001B3DC0:
    c4 = func_001BE010();
    t4 = D_003FF780;
    c5 = func_0011FF20(t4, 0);
    v0 = 1;
    goto L001B3DEC;
L001B3DE8:
    v0 = 0;
L001B3DEC:
    return v0;
}
