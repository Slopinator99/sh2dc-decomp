/* CFLAGS: -O2,p */
#include "types.h"

s32 func_0025DDF0();
extern s32 D_0120D710;
extern u8 D_0120D725;

void func_0025EED0(void) {
    switch (D_0120D725) {
    case 0:
        break;
    case 1:
        func_0025DDF0(1, &D_0120D710);
        return;
    case 2:
        func_0025DDF0(2, &D_0120D710);
        break;
    }
}
