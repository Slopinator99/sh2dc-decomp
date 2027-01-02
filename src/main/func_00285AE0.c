/* bgCharaGetWorkAddr: a name of ours, the original name is not known */
extern int D_003A82A0;
int verbose();
int wrapPrintf();
int LoadBgCharaInit();
int MemShareGetBgCharaWorkAddr();

void bgCharaGetWorkAddr(void) {
    int v0;
    int c1;
    int c2;
    int c3;
    int c4;
    int t1;
    int c5;
    int c6;
    c1 = MemShareGetBgCharaWorkAddr();
    v0 = c1;
    if (c1 != 0) goto L00285B1C;
    c2 = verbose(1, "first bg NULL\n");
    D_003A82A0 = 0;
    c3 = MemShareGetBgCharaWorkAddr();
    v0 = c3;
L00285B1C:
    if (v0 != 0) goto L00285B48;
    c4 = verbose(1, "bg adr NULL\n");
    D_003A82A0 = 0;
    goto L00285B70;
L00285B48:
    t1 = D_003A82A0;
    if (t1 != 0) goto L00285B70;
    c5 = wrapPrintf("init adr NULL\n");
    c6 = LoadBgCharaInit();
L00285B70:
    return;
}
