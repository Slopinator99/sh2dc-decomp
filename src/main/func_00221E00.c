/* CharaDataFileSearch (src/Event/chara_data_load.c, beta debug symbols, exact) */
extern char D_00376054[];
extern char D_00376058[];
extern char D_0037605C[];
extern char D_00376050[];

int CharaDataFileSearch(int a0, int a1) {
    int a2;
    int v0;
    int v1;
    int t1;
    int t2;
    int t3;
    int t4;
    v1 = 0;
    goto L00221E60;
L00221E0C:
    if (a1 != v0) goto L00221E5C;
    t1 = *(int *)((D_00376054 + a2));
    *(int *)(a0) = t1;
    t2 = *(int *)((D_00376058 + a2));
    *(int *)(a0 + 4) = t2;
    t3 = *(int *)((D_0037605C + a2));
    *(int *)(a0 + 8) = t3;
    v0 = 1;
    goto L00221E80;
L00221E5C:
    v1 = (v1 + 1);
L00221E60:
    t4 = *(int *)((D_00376050 + (v1 << 4)));
    a2 = (v1 << 4);
    v0 = t4;
    if (t4 != 0) goto L00221E0C;
    v0 = 0;
L00221E80:
    return v0;
}
