/* CFLAGS: -O2,p */
#include "types.h"

s32 bot_st_set();
extern s32 D_0120D710;
extern u8 D_0120D725;

void boat_both(void) {
    switch (D_0120D725) {
    case 0:
        break;
    case 1:
        bot_st_set(1, &D_0120D710);
        return;
    case 2:
        bot_st_set(2, &D_0120D710);
        break;
    }
}
