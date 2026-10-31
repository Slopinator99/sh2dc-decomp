/* CC: ee-gcc -O1 -G8 */


int func_002AA8B0(int a0) {
    int v1;
    int t1;
    v1 = -0xed0;
L002AA8B8:
    t1 = *(int *)(v1);
    if ((t1 & 32768) != 0) goto L002AA8B8;
    *(char *)(-0xe80) = a0;
    return a0;
}
