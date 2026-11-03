/* shSyncVInitSub (src/Multi_thr/intc/syncv.c, beta debug symbols, exact) */
extern char D_003C3F40[];
extern char D_003C3F70[];
extern char D_003C3FA0[];
extern char D_003C3FC0[];
extern char func_001C8940[];
extern char D_003C3FF0[];
extern char D_003C4010[];
int func_001D1B60();
int func_001E9E20();
int func_002A8D10();
int func_002A9B58();

int func_001C8970(int a0, int a1, int a2) {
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
    c1 = func_001D1B60(2, D_003C3F40);
    t1 = *(int *)(a0);
    s3 = a0;
    s2 = a1;
    s1 = a2;
    if (t1 != -1) goto L001C8A1C;
    c2 = func_001D1B60(2, D_003C3F70);
    c3 = func_001E9E20(0, 0x100, 0);
    s0 = c3;
    if (c3 == -1) goto L001C8A10;
    c4 = func_001D1B60(2, D_003C3FA0);
    *(int *)(s3) = s0;
    goto L001C8A1C;
L001C8A10:
    v0 = 0;
    goto L001C8ABC;
L001C8A1C:
    t2 = *(int *)(s2);
    if (t2 != -1) goto L001C8AA4;
    c5 = func_001D1B60(2, D_003C3FC0);
    c6 = func_002A8D10(s1, func_001C8940, 0, s0);
    s0 = c6;
    if (c6 == -1) goto L001C8A98;
    c7 = func_001D1B60(2, D_003C3FF0);
    *(int *)(s2) = s0;
    c8 = func_002A9B58(s1);
    goto L001C8AA4;
L001C8A98:
    v0 = 0;
    goto L001C8ABC;
L001C8AA4:
    c9 = func_001D1B60(2, D_003C4010);
    v0 = 1;
L001C8ABC:
    return v0;
}
