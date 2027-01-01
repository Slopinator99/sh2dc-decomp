/* sh_PJMS_ResetUntouchUnder (src/Chacter/m3_anime_subfunc.c, beta debug symbols, align) */

#include "sub_character.h"
void sh_PJMS_ResetUntouchUnder(shSkelton *p) {
    int i = 0;

    while (p->next != 0) {
        if (i != 6 && i != 9) {
            p->untouchable = (void *)0;
        }
        p = p->next;
        i++;
    }
}
