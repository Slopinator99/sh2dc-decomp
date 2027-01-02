/* shPadPortToIndex: a name of ours, the original name is not known */
extern int D_0117FD98;
int dbSwitchSysPadPort();

int shPadPortToIndex(int a0) {
    int s0;
    int v0;
    int c1;
    int t1;
    int c2;
    s0 = a0;
    if (a0 == 0) goto L001D0798;
    if (s0 == 1) goto L001D0760;
    c1 = dbSwitchSysPadPort();
    if (c1 != 0) goto L001D0760;
    v0 = -1;
    goto L001D079C;
L001D0760:
    t1 = D_0117FD98;
    if (s0 == t1) goto L001D078C;
    c2 = dbSwitchSysPadPort();
    if (c2 == 0) goto L001D078C;
    v0 = -1;
    goto L001D079C;
L001D078C:
    v0 = 1;
    goto L001D079C;
L001D0798:
    v0 = 0;
L001D079C:
    return v0;
}
