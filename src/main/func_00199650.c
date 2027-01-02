/* shSdStageBankUpdate: a name of ours, the original name is not known */
#include "version.h"
extern unsigned char D_0123626C;
extern int D_010F1680;
int shSdRoomBankCall();
int SeSoundEffect3dLoad();
int shSdWatchPointUpdate();
int shSdCall();

void shSdStageBankUpdate(void) {
    int t1;
    int t2;
    int c1;
    int t3;
    int c2;
    int c3;
    int c4;
    int c5;
    t1 = D_0123626C;
#ifndef VERSION_2001
    if (t1 != 0)
#endif
goto L001996A4;
    t2 = D_010F1680;
    if (t2 != 0) goto L00199690;
    c1 = shSdCall(0x138b, 0, 0, 0);
L00199690:
    D_010F1680 = 1;
    goto L001996D4;
L001996A4:
    t3 = D_010F1680;
#ifndef VERSION_2001
    if (t3 == 0)
#endif
goto L001996CC;
    c2 = shSdCall(0x139d, 0, 0, 0);
L001996CC:
#ifndef VERSION_2001
    D_010F1680 = 0;
#endif
L001996D4:
    c3 = shSdRoomBankCall(0);
    c4 = SeSoundEffect3dLoad(0);
    c5 = shSdWatchPointUpdate();
    return;
}
