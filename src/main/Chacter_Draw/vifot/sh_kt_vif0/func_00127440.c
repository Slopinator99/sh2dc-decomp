/* CFLAGS: -O2,p */
#include "types.h"

s32 ktVif0Wait();
s32 sceDmaSend();
typedef struct { u8 lo : 6; u8 i : 1; u8 hi : 1; } VifFlag;
extern VifFlag *vif0_work;

void ktVif0Send(s32 arg0, s32 arg1) {
    ktVif0Wait();
    vif0_work->i = arg1;
    sceDmaSend(vif0_work, arg0);
}
