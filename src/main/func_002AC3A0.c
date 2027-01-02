/* CC: ee-gcc -O2 -G8 */
/* sceSifCheckStatRpc (libsifrpc): named after the public Sony SDK function that does the same */


int sceSifCheckStatRpc(int a0) {
    int a1;
    int t1;
    int t2;
    int t3;
    int t4;
    t1 = *(int *)(a0);
    a1 = t1;
    if (t1 == 0) goto L002AC3CC;
    t2 = *(int *)(a0 + 4);
    t3 = *(int *)(a1 + 24);
    if (t2 != t3) goto L002AC3CC;
    t4 = *(int *)(a1 + 16);
    if ((t4 & 1) != 0) goto L002AC3D4;
L002AC3CC:
    return 0;
L002AC3D4:
    return 1;
}
