/* CFLAGS: -O2,p */
/* roomFlagCheckStage13: a name of ours, the original name is not known */
#include "types.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
extern SubCharacter *D_003FF780; extern u32 D_011377EC;
s32 RoomNameJms(void);
s32 roomFlagCheckStage13(void) {
    s32 r = 0;
    switch (RoomNameJms()) {
    case 0xBB:
        if (D_003FF780->pos.x > 60000.0f) {
            r = (D_011377EC >> 25) & 1;
        } else {
            r = !((D_011377EC >> 27) & 1);
        }
        break;
    }
    return r;
}
