/* CFLAGS: -O2,p */
/* roomFlagCheckStage2: a name of ours, the original name is not known */
#include "types.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
extern SubCharacter *D_003FF780; extern u32 D_011377B4, D_011377C0, D_011377BC, D_011377CC;
void BlockNumber(u16 *, s32, f32, f32);
s32 roomFlagCheckStage2(void) {
    u16 id[8];
    BlockNumber(id, 0, D_003FF780->pos.x, D_003FF780->pos.z);
    switch (id[0]) {
    case 0x36: return (D_011377B4 >> 11) & 1;
    case 0x12: return (D_011377B4 >> 15) & 1;
    case 0x2E: return (D_011377C0 >> 21) & 1;
    case 0x43: return (D_011377BC >> 21) & 1;
    case 0x13: case 0x14: case 0x15: case 0x34: return !((D_011377CC >> 27) & 1);
    }
    return 0;
}
