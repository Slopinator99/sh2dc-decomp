/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

short shCharacterAnimeSpeedGet_(int, int);
extern u8 D_003C1380[];
extern u8 D_003C1381[];
extern int D_003FF780;
extern u8 D_003FFC1B;

s32 shBattleRequestNextAttackIsOk(u16 atk, u16 frame) {
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_a1_4;
    s32 temp_v1;
    s32 temp_v1_4;
    u32 temp_a2;
    s32 temp_v1_2;
    s32 temp_v1_3;

    temp_a2 = atk & 0xFFFF;
    switch (temp_a2) {
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    V2001(case 27:, )
        return 0;
    case 1:
    case 2:
    V2001(case 25:, )
    V2001(case 26:, )
        temp_a1 = frame & 0xFFFF;
        temp_v1 = (atk & 0xFFFF) * 0x24;
        if ((temp_a1 >= (D_003C1380[temp_v1] + 9)) && (temp_a1 <= (D_003C1381[temp_v1] + 9))) {
            return 1;
        }
        return 0;
    case 8:
    case 9:
    case 10:
    case 11:
        temp_a1_2 = frame & 0xFFFF;
        temp_v1_2 = *(D_003C1381 + ((atk & 0xFFFF) * 0x24));
        if ((temp_a1_2 >= (temp_v1_2 - 2)) && (temp_a1_2 <= temp_v1_2)) {
            return 1;
        }
        return 0;
    case 12:
    case 13:
    case 15:
    case 16:
    V2001(case 28:, )
    V2001(case 29:, )
        temp_a1_3 = frame & 0xFFFF;
        temp_v1_3 = *(D_003C1381 + ((atk & 0xFFFF) * 0x24));
        if (((temp_a1_3 >= (temp_v1_3 + 2)) && (temp_a1_3 <= (temp_v1_3 + 4))) || 
#ifndef VERSION_2001
            ((shCharacterAnimeSpeedGet_(D_003FF780, 1) < 0) && (D_003FFC1B != 0))
#else
            (shCharacterAnimeSpeedGet_(D_003FF780, 1) < 0)
#endif
            ) {
            return 1;
        }
        return 0;
    case 14:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    V2001(case 30:, )
        return 0;
    default:
        temp_a1_4 = frame & 0xFFFF;
        temp_v1_4 = (atk & 0xFFFF) * 0x24;
        if ((temp_a1_4 >= D_003C1380[temp_v1_4]) && (temp_a1_4 <= D_003C1381[temp_v1_4])) {
            return 1;
        }
        return 0;
    }
}
