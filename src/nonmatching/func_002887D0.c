/* CC: ee-gcc -O1 -G8 */


void func_002887D0(int a0, int a1, int a2) {
    int v0;
    if ((a0 & 15) != 0) goto L00288800;
    v0 = ((a0 + (a1 * a2)) & 15);
    a0 = (a0 + (a1 * a2));
    if (((a0 + (a1 * a2)) & 15) == 0) goto L002887FC;
    a0 = ((a0 - v0) + 16);
L002887FC:
L00288800:
    return;
}
