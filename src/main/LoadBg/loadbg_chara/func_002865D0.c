/* LoadBgGetUraCharaSlot (src/LoadBg/loadbg_chara.c, beta debug symbols, align) */
extern int D_003A82A0;
extern int D_003A8274;
extern int D_003A8280;
extern int D_003A8284;
extern int D_003A8290;

void LoadBgGetUraCharaSlot(int a0, int a1) {
    int v1;
    int t1;
    int t2;
    int t3;
    int t4;
    int t5;
    t1 = D_003A82A0;
    if (t1 == 0) goto L00286630;
    t2 = D_003A8274;
    if (t2 == 0) goto L00286600;
    t3 = D_003A8280;
    v1 = t3;
    goto L00286604;
L00286600:
    v1 = 0;
L00286604:
    *(int *)(a0) = v1;
    t4 = D_003A8284;
    if (t4 == 0) goto L00286628;
    t5 = D_003A8290;
    v1 = t5;
    goto L0028662C;
L00286628:
    v1 = 0;
L0028662C:
    *(int *)(a1) = v1;
L00286630:
    return;
}
