/* boat_right (src/Chacter/m3_boat.c, beta debug symbols, exact) */
#include "types.h"

s32 func_0025DDF0();
extern s32 D_0120D710;
extern u8 D_0120D725;

void func_0025EF40(void) {
    switch (D_0120D725) {
    case 0:
        func_0025DDF0(0, &D_0120D710);
        return;
    case 1:
        break;
    case 2:
        func_0025DDF0(2, &D_0120D710);
    }
}
