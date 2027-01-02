/* rankSetLevel: a name of ours, the original name is not known */
extern unsigned char D_012361E6;
extern char D_012361E9;

void rankSetLevel(void) {
    int v1;
    int t1;
    t1 = D_012361E6;
    v1 = t1;
    if (!((t1 < 21))) goto L00286F88;
    D_012361E9 = -1;
    goto L00286FD0;
L00286F88:
    if (!((v1 < 80))) goto L00286FA4;
    D_012361E9 = 0;
    goto L00286FD0;
L00286FA4:
    if (!((v1 < 100))) goto L00286FC4;
    D_012361E9 = 1;
    goto L00286FD0;
L00286FC4:
    D_012361E9 = 2;
L00286FD0:
    return;
}
