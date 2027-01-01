/* shCharacterCutList (src/Chacter/m3_sc.c, beta debug symbols, exact) */

#include "sub_character.h"
extern SubCharacter *D_00406594;

void shCharacterCutList(SubCharacter *n) {
    SubCharacter *prev = n->pre;
    SubCharacter *next = n->next;

    if (prev != 0) {
        prev->next = next;
        n->pre = 0;
    } else {
        D_00406594 = next;
    }
    if (next != 0) {
        next->pre = prev;
        n->next = 0;
    }
}
