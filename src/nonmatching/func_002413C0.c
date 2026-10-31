/* CC: ee-gcc -O2 -G8 */
extern unsigned char D_0123626C;
int func_002413B0();

void func_002413C0(void) {
    int v1;
    int t1;
    int c1;
    int t2;
    t1 = D_0123626C;
    if (t1 != 1) goto L00241424;
    c1 = func_002413B0();
    t2 = *(int *)(c1);
    v1 = (t2 >> 16);
    if ((t2 >> 16) == 9) goto L0024140C;
    if (v1 == 3) goto L0024140C;
    goto L00241418;
L0024140C:
    goto L00241428;
L00241418:
    goto L00241428;
L00241424:
L00241428:
    return;
}
