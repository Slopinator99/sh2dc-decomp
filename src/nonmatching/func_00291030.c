/* CC: ee-gcc -O1 -G8 */


int func_00291030(int a0) {
    int v1;
    *(int *)(a0 + 20) = 0;
    v1 = 0;
    goto L00291050;
L00291040:
    *(int *)(((v1 << 2) + a0) + 24) = 0;
    v1 = (v1 + 1);
L00291050:
    if (((unsigned)v1 < (unsigned)6)) goto L00291040;
    return 1;
}
