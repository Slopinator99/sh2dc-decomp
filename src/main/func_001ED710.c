/* gameIsPauseBlocked: a name of ours, the original name is not known */
extern int D_01137730;
extern int D_003FF780;
int gameIsSoundBusy();

int gameIsPauseBlocked(void) {
    int v0;
    int t1;
    int t2;
    int t3;
    int c1;
    t1 = D_01137730;
    if (t1 == 0) goto L001ED734;
    v0 = 1;
    goto L001ED784;
L001ED734:
    t2 = D_003FF780;
    v0 = t2;
    if (t2 == 0) goto L001ED760;
    t3 = *(int *)(v0 + 4);
    if ((t3 & 24576) == 0) goto L001ED760;
    v0 = 2;
    goto L001ED784;
L001ED760:
    c1 = gameIsSoundBusy(38);
    if (c1 == 0) goto L001ED780;
    v0 = 3;
    goto L001ED784;
L001ED780:
    v0 = 0;
L001ED784:
    return v0;
}
