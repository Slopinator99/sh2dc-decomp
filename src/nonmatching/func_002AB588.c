/* CC: ee-gcc -O2 -G8 */
extern int D_01F1E1E4;
extern int D_01F1E1EC;

void func_002AB588(int a0, int a1, int a2) {
    int v1;
    int t1;
    int t2;
    if (a0 >= 0) goto L002AB59C;
    t1 = D_01F1E1E4;
    a0 = t1;
    goto L002AB5A4;
L002AB59C:
    t2 = D_01F1E1EC;
    a0 = t2;
L002AB5A4:
    *(int *)((v1 + a0) + 4) = a2;
    *(int *)((v1 + a0)) = a1;
    return;
}
