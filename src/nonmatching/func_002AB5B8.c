/* CC: ee-gcc -O2 -G8 */
extern int D_01F1E1E4;
extern int D_01F1E1EC;

void func_002AB5B8(int a0) {
    int v1;
    int t1;
    int t2;
    if (a0 >= 0) goto L002AB5CC;
    t1 = D_01F1E1E4;
    a0 = t1;
    goto L002AB5D4;
L002AB5CC:
    t2 = D_01F1E1EC;
    a0 = t2;
L002AB5D4:
    *(int *)((v1 + a0)) = 0;
    return;
}
