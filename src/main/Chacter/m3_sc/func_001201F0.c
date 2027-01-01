/* shCharacterUpdateAll (src/Chacter/m3_sc.c, beta debug symbols, exact) */

#include "sub_character.h"
extern SubCharacter *D_00406594;

void UpdateMatrix(SubCharacter *, char *, char *);

void shCharacterUpdateAll(void) {
    SubCharacter *p = D_00406594;

    while (p != 0) {
        if ((p->status & 1) != 0) {
            p->status &= ~1;
        }
        UpdateMatrix(p, (char *)p + 0x30, (char *)p + 0x20);
        p = p->next;
    }
}
