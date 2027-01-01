/* RoomNameJms (src/Event/stg_name.c, beta debug symbols, gap) */

#include "sub_character.h"
extern SubCharacter *D_003FF780;

int RoomName(int, float, float);

int RoomNameJms(void) {
    SubCharacter *p = D_003FF780;

    if (p != 0) {
        return RoomName(0, p->pos.x, p->pos.z);
    }
    return 0;
}
