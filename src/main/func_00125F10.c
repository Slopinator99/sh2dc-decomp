/* targetCountFlagged: a name of ours, the original name is not known */
#include "sub_character.h"
extern char *D_00406594;

int targetCountFlagged(void) {
    char *p = D_00406594;

    while (p != 0) {
        if (((SubCharacter *)p)->kind >> 8 == 2) {
            int f = ((SubCharacter *)p)->battle.status;

            if ((f & 0x400) && !(f & 2)) {
                return 1;
            }
        }
        p = ((char *)((SubCharacter *)p)->next);
    }
    return 0;
}
