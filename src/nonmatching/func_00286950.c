/* CC: ee-gcc -O2 -G8 */
extern unsigned char D_012361E4;

void func_00286950(void) {
    int a0;
    int v0;
    int t1;
    t1 = D_012361E4;
    v0 = 0;
    a0 = t1;
    if ((t1 & 1) == 0) goto L0028696C;
    v0 = (v0 + 4);
L0028696C:
    if ((a0 & 2) == 0) goto L0028697C;
    v0 = (v0 + 4);
L0028697C:
    if ((a0 & 4) == 0) goto L0028698C;
    v0 = (v0 + 4);
L0028698C:
    if ((a0 & 8) == 0) goto L0028699C;
    v0 = (v0 + 4);
L0028699C:
    if ((a0 & 16) == 0) goto L002869AC;
    v0 = (v0 + 4);
L002869AC:
    if ((a0 & 32) == 0) goto L002869BC;
    v0 = (v0 + 4);
L002869BC:
    if (((unsigned)v0 < (unsigned)21)) goto L002869CC;
L002869CC:
    return;
}
