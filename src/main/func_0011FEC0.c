#include "sub_character.h"
void func_0027C050();
void PlayerEventMoveCancel();

void func_0011FEC0(SubCharacter *a0, int a1) {
    if (a1 != 0) {
        func_0027C050();
        a0->status |= 0x2000;
    } else {
        PlayerEventMoveCancel();
        a0->status &= ~0x2000;
    }
}
