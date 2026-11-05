/* BgCharaDelSlot (src/Chacter/bg_chara.c, beta debug symbols, exact) */
extern char D_011F6558[];
extern char D_011F6568[];
extern char D_011F6550[];
extern char D_011F6560[];

void BgCharaDelSlot(int a0) {
    int t1;
    int t2;
    t1 = *(int *)((D_011F6558 + (a0 << 2)));
    *(int *)((D_011F6568 + (a0 << 2))) = t1;
    t2 = *(int *)((D_011F6550 + (a0 << 2)));
    *(int *)((D_011F6560 + (a0 << 2))) = t2;
    *(int *)((D_011F6550 + (a0 << 2))) = 0;
    *(int *)((D_011F6558 + (a0 << 2))) = 0;
    return;
}
