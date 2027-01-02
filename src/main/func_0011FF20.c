/* playerSetEventFlag4000: a name of ours, the original name is not known */

#include "sub_character.h"
void playerStopActions(void);
void PlayerEventMoveCancel(void);

void playerSetEventFlag4000(SubCharacter *a0, int a1) {
    if (a1 != 0) {
        playerStopActions();
        a0->status |= 0x4000;
    } else {
        PlayerEventMoveCancel();
        a0->status &= ~0x4000;
    }
}
