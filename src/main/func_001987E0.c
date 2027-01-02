/* shSdTransferToSpu: a name of ours, the original name is not known */
#include "version.h"
extern int D_010F1680;
int sd_setpath();
int SeForceWait();
int verbose();
int dbFlag();
int shSdInit();
int shSdCall();
int shSdStat();

void shSdTransferToSpu(int a0, int a1, int a2) {
    int s0;
    int s1;
    int s2;
    int c1;
    int c2;
    int c3;
    int c4;
    int c5;
    int c6;
    int c7;
    int c8;
    int c9;
    int c10;
    c1 = dbFlag(1);
    s2 = a0;
    s1 = a1;
    s0 = a2;
    if (c1 != 0) goto L001988BC;
    c2 = verbose(2, "sh_sound.c:" V2001("185", "184") "> ==========1\n");
    c3 = verbose(2, "sh_sound.c:" V2001("187", "186") "> sector: %d\n", s2);
    if (s0 == 0) goto L00198854;
    c4 = sd_setpath(s0);
L00198854:
    c5 = shSdInit();
    c6 = shSdCall(0x3e8, s2, s1, 0);
    c7 = shSdCall(0x411, 0, 0, 0);
    c8 = verbose(2, "sh_sound.c:" V2001("197", "196") "> ==========2\n");
    c9 = shSdStat();
    c10 = SeForceWait();

#ifndef VERSION_2001
    D_010F1680 = 1;
#endif
L001988BC:
    return;
}
