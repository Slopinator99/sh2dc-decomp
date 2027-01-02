/* shSdStageBankUpdate: a name of ours, the original name is not known */
#include "version.h"

extern unsigned char D_0123626C; /* 1: Born From a Wish */
extern int D_010F1680;
void shSdCall(int, int, int, int);
void shSdRoomBankCall(int);
void SeSoundEffect3dLoad(int);
void shSdWatchPointUpdate(void);

void shSdStageBankUpdate(void) {
#ifndef VERSION_2001
    if (D_0123626C == 0) {
        if (D_010F1680 == 0) {
            shSdCall(0x138B, 0, 0, 0);
        }
        D_010F1680 = 1;
    } else {
        if (D_010F1680 != 0) {
            shSdCall(0x139D, 0, 0, 0);
        }
        D_010F1680 = 0;
    }
#endif
    shSdRoomBankCall(0);
    SeSoundEffect3dLoad(0);
    shSdWatchPointUpdate();
}
