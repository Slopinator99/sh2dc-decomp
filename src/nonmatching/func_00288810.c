/* CC: ee-gcc -O1 -G8 */


void func_00288810(int a0, int a1, int a2) {
    int v0;
    if ((a0 & 63) != 0) goto L00288840;
    v0 = ((a0 + (a1 * a2)) & 63);
    a0 = (a0 + (a1 * a2));
    if (((a0 + (a1 * a2)) & 63) == 0) goto L0028883C;
    a0 = ((a0 - v0) + 64);
L0028883C:
L00288840:
    return;
}
