/* SCNowPlayableEventSwitch: the original name, found by its place between known functions and by its code */

#include "sub_character.h"
void playerStopActions(void);
void PlayerEventMoveCancel(void);

void SCNowPlayableEventSwitch(SubCharacter *a0, int a1) {
    if (a1 != 0) {
        playerStopActions();
        a0->status |= 0x4000;
    } else {
        PlayerEventMoveCancel();
        a0->status &= ~0x4000;
    }
}
