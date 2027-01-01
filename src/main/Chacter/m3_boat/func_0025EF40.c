/* boat_right (src/Chacter/m3_boat.c, beta debug symbols, exact) */
#include "types.h"

s32 bot_st_set();
extern s32 D_0120D710;
extern u8 D_0120D725;

void boat_right(void) {
    switch (D_0120D725) {
    case 0:
        bot_st_set(0, &D_0120D710);
        return;
    case 1:
        break;
    case 2:
        bot_st_set(2, &D_0120D710);
    }
}
