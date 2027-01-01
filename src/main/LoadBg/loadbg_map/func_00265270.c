/* loadBgMAP_BlockInit (src/LoadBg/loadbg_map.c, beta debug symbols, exact) */
extern char D_0039F584[];
extern char D_0039F568[];
extern char D_0039F5A0[];
int sh2gfw_Set_BlockLocal();
int sh2gfw_Delete_BlockLocal();
int verbose();
int func_001EA410();

int loadBgMAP_BlockInit(int a0, int a1) {
    int a2;
    int s0;
    int s1;
    int v0;
    int v1;
    int t1;
    int t2;
    int t3;
    int c1;
    int c2;
    int c3;
    int c4;
    int c5;
    t1 = *(int *)((D_0039F584 + (a0 << 2)));
    s1 = a0;
    a2 = (a0 << 2);
    v1 = t1;
    if (a1 == 0) goto L00265328;
    t2 = *(int *)((D_0039F568 + a2));
    t3 = *(int *)((D_0039F5A0 + a2));
    v0 = t3;
    s0 = t2;
    if (t2 == 0) goto L00265308;
    if (v1 == 0) goto L00265308;
    if (v0 <= 0) goto L00265308;
    c1 = sh2gfw_Set_BlockLocal(a0, v1, s0);
    c2 = verbose(1, "loadbg_map.c:228> Block(0x%08x): registed\n", s0);
    goto L0026531C;
L00265308:
    c3 = func_001EA410("loadbg_map.c:230> Block(0x%08x): not exist!!\n", s0);
L0026531C:
    v0 = 1;
    goto L00265350;
L00265328:
    c4 = verbose(1, "loadbg_map.c:237> Block(0x%08x): removed\n", s0);
    c5 = sh2gfw_Delete_BlockLocal(s1);
    v0 = 1;
L00265350:
    return v0;
}
