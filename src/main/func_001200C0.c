
#include "sub_character.h"
void func_001200C0(SubCharacter *a0, int a1) {
    if (a1 != 0) {
        a0->status |= 0x40000;
    } else {
        a0->status &= ~0x40000;
    }
}
