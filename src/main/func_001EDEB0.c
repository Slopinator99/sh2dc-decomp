/* stageWaitSound: a name of ours, the original name is not known */
extern int D_01101B90;
extern int D_01101B94;
extern int D_01101B98;
extern int D_01101B9C;
int shSdCall();
int shSdStat();

int stageWaitSound(void) {
    int v0;
    int t1;
    int c1;
    int t2;
    int c2;
    t1 = D_01101B90;
    if (!(((unsigned)t1 < (unsigned)120))) goto L001EDF24;
    c1 = shSdStat();
    if ((c1 & 255) != 0) goto L001EDEEC;
    v0 = 1;
    goto L001EDEF0;
L001EDEEC:
    v0 = 0;
L001EDEF0:
    t2 = D_01101B90;
    D_01101B90 = (t2 + 1);
    D_01101B94 = 0;
    D_01101B98 = 0;
    D_01101B9C = 0;
    goto L001EDF40;
L001EDF24:
    c2 = shSdCall(0x3f4, 0, 0, 0);
    v0 = 1;
L001EDF40:
    return v0;
}
