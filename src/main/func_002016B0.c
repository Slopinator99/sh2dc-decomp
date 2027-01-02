/* playerAddRunTime: a name of ours, the original name is not known */
extern int D_003FF8B4;
extern float D_003FFC70;
extern float D_011C18B0;

void playerAddRunTime(void) {
    int a0;
    int t1;
    float t2;
    float t3;
    t1 = D_003FF8B4;
    a0 = t1;
    if (t1 == 187) goto L00201710;
    if (a0 == 186) goto L00201710;
    if (a0 == 173) goto L00201710;
    if (a0 == 120) goto L00201710;
    if (a0 == 70) goto L00201710;
    t2 = D_003FFC70;
    t3 = D_011C18B0;
    D_003FFC70 = (t2 + t3);
L00201710:
    return;
}
