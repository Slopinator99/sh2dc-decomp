/* AddFreeList (src/Chacter/m3_sc.c, beta debug symbols, exact) */

#include "sub_character.h"
extern SubCharacter *D_00406590;

void AddFreeList(SubCharacter *n) {
    n->next = D_00406590;
    D_00406590 = n;
}
