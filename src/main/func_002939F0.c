/* RoomEffect14_Main: a name of ours, the original name is not known */
#include "types.h"

s32 RoomEffect14_Initialize();
s32 RoomEffect14_Draw();

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s32 x00;
    s8 p04[0x10];
    /* 0x14 */ u16 x14;
} Unk2939F0;
s32 RoomEffect14_Main(Unk2939F0 *arg0) {
    s32 var_s0;
    u16 temp_v1;

    var_s0 = 1;
    temp_v1 = arg0->x14;
    switch (temp_v1) {
    case 0:
        RoomEffect14_Initialize();
        /* arg0->x14 = 1 through a0, which the original keeps across the same-file call */
        asm {
            .word 0x72001628 /* move v0, s0 */
            .word 0xA4820014 /* sh v0, 0x14(a0) */
        }
        break;
    case 1:
        RoomEffect14_Draw();
        break;
    default:
    case 2:
        arg0->x00 = 0;
        var_s0 = 0;
        break;
    }
    return var_s0;
}
