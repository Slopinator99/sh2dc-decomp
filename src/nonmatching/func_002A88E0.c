/* CC: ee-gcc -O1 -G8 */


void func_002A88E0(int a0) {
    int v1;
    int t1;
    int t2;
    v1 = 0;
    if (a0 == 0) goto L002A88FC;
    if (a0 == 1) goto L002A892C;
    goto L002A8940;
L002A88FC:
    v1 = 0x10002010;
L002A8908:
    t1 = *(int *)(v1);
    if (t1 < 0) goto L002A8908;
    v1 = 0;
    goto L002A893C;
L002A892C:
    t2 = *(int *)(0x10002010);
    v1 = ((unsigned)t2 >> 31);
L002A893C:
L002A8940:
    return;
}
