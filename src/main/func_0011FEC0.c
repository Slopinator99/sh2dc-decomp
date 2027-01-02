/* playerSetEventFlag2000: a name of ours, the original name is not known */
#include "sub_character.h"
void playerStopActions();
void PlayerEventMoveCancel();

void playerSetEventFlag2000(SubCharacter *a0, int a1) {
    if (a1 != 0) {
        playerStopActions();
        a0->status |= 0x2000;
    } else {
        PlayerEventMoveCancel();
        a0->status &= ~0x2000;
    }
}
