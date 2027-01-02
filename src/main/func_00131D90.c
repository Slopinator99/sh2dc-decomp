/* shadowLightAddRoom: a name of ours, the original name is not known */
extern int D_004C1070;
extern char D_004C107C[];
extern char D_004C1078[];

void shadowLightAddRoom(int a0, int a1) {
    int a3;
    int t1;
    int t2;
    t1 = D_004C1070;
    D_004C1070 = (t1 + 1);
    a3 = t1;
    if (t1 <= 0) goto L00131DE8;
    goto L00131DF4;
L00131DB4:
    *(short *)((D_004C107C + (a3 << 4))) = 1;
    t2 = *(int *)(a0 + 28);
    *(int *)((D_004C1078 + (a3 << 4))) = t2;
    a0 = (a0 + 160);
    a3 = (a3 + 1);
L00131DE8:
    if ((a3 < a1)) goto L00131DB4;
L00131DF4:
    return;
}
