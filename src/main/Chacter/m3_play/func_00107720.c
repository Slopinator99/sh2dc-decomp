#include "types.h"
#include "version.h"
#pragma opt_common_subs on

s32 player_flg_off();
extern s32 D_003C0990[];
extern u8 D_003FF7E4;

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x94];
    /* 0x94 */ s32 act_with_weapon;
} PlayerWorkPart;
void actwithwep_flg_set(s32 arg0, s8 *arg1) {
    s32 temp_a2;

    temp_a2 = arg0 & 0xFF;
    ((PlayerWorkPart *)arg1)->act_with_weapon = *(&D_003C0990[temp_a2]);
#ifdef VERSION_2001
    if (temp_a2 == 4) goto flags;
    if (temp_a2 != 5) return;
flags:
#else
    switch (temp_a2) {
    case 4:
    case 5:
    case 0xA:
#endif
    if (D_003FF7E4 != 0) {
        player_flg_off(arg1 + 0x94, 2, temp_a2);
        player_flg_off(arg1 + 0x94, 8);
        player_flg_off(arg1 + 0x94, 0x20);
        player_flg_off(arg1 + 0x94, 0x80);
    }
#ifndef VERSION_2001
        break;
    }
#endif
}
