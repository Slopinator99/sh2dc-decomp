/* CFLAGS: -O2,p */
/* roomFlagCheckStage9: a name of ours, the original name is not known */
#include "types.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
extern SubCharacter *D_003FF780; extern u32 D_011377B4, D_011377B8, D_011377C0; s32 RoomNameJms(void);
s32 roomFlagCheckStage9(void) {
    s32 r = 0;
    switch (RoomNameJms()) {
    case 0x17:
        return (D_011377B4 >> 30) & 1;
    case 0x1B:
        return (D_011377B8 >> 2) & 1;
    case 0x1F:
        return (D_011377B8 >> 3) & 1;
    case 0x18:
        if (D_003FF780->pos.z < 21250.0f) {
            r = !(((D_011377B8 >> 5) & 1) & !((D_011377B8 >> 8) & 1));
        } else {
            r = (D_011377B8 >> 18) & 1;
        }
        break;
    case 0x1E:
        return (D_011377B8 >> 24) & 1;
    case 0x15:
        return (D_011377B8 >> 31) & 1;
    case 0x21:
        if (D_003FF780->pos.y < -1700.0f) {
            r = (D_011377C0 >> 18) & 1;
        } else {
            r = (D_011377C0 >> 17) & 1;
        }
        break;
    }
    return r;
}
