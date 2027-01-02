/* charaSetNoAnimeFlag: a name of ours, the original name is not known */

#include "sub_character.h"
void charaSetNoAnimeFlag(SubCharacter *a0, int a1) {
    if (a1 != 0) {
        a0->status |= 0x40000;
    } else {
        a0->status &= ~0x40000;
    }
}
