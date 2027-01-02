/* bgCharaSetSlotPointer: a name of ours, the original name is not known */
extern int D_003A8274;
extern int D_003A8284;

int bgCharaSetSlotPointer(int a0, int a1) {
    int v0;
    int t1;
    int t2;
    if (a1 == 0) goto L002862BC;
    t1 = D_003A8274;
    if (a1 != t1) goto L00286294;
    *(int *)(a0) = a1;
    goto L002862BC;
L00286294:
    t2 = D_003A8284;
    if (a1 != t2) goto L002862B0;
    *(int *)(a0 + 4) = a1;
    goto L002862BC;
L002862B0:
    v0 = 1;
    goto L002862C0;
L002862BC:
    v0 = 0;
L002862C0:
    return v0;
}
