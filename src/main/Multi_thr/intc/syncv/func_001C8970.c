/* shSyncVInitSub (src/Multi_thr/intc/syncv.c, beta debug symbols, exact) */
extern char shSyncVHandler2[];
int verbose();
int func_001E9E20();
int func_002A8D10();
int func_002A9B58();

int shSyncVInitSub(int a0, int a1, int a2) {
    int s0;
    int s1;
    int s2;
    int s3;
    int v0;
    int c1;
    int t1;
    int c2;
    int c3;
    int c4;
    int t2;
    int c5;
    int c6;
    int c7;
    int c8;
    int c9;
    c1 = verbose(2, "syncv.c:60> start to init syncv\n");
    t1 = *(int *)(a0);
    s3 = a0;
    s2 = a1;
    s1 = a2;
    if (t1 != -1) goto L001C8A1C;
    c2 = verbose(2, "syncv.c:62> start to create semaphore\n");
    c3 = func_001E9E20(0, 0x100, 0);
    s0 = c3;
    if (c3 == -1) goto L001C8A10;
    c4 = verbose(2, "syncv.c:75> init semaphore\n");
    *(int *)(s3) = s0;
    goto L001C8A1C;
L001C8A10:
    v0 = 0;
    goto L001C8ABC;
L001C8A1C:
    t2 = *(int *)(s2);
    if (t2 != -1) goto L001C8AA4;
    c5 = verbose(2, "syncv.c:82> start to add handler\n");
    c6 = func_002A8D10(s1, shSyncVHandler2, 0, s0);
    s0 = c6;
    if (c6 == -1) goto L001C8A98;
    c7 = verbose(2, "syncv.c:85> init handler\n");
    *(int *)(s2) = s0;
    c8 = func_002A9B58(s1);
    goto L001C8AA4;
L001C8A98:
    v0 = 0;
    goto L001C8ABC;
L001C8AA4:
    c9 = verbose(2, "syncv.c:92> success to init syncv\n");
    v0 = 1;
L001C8ABC:
    return v0;
}
