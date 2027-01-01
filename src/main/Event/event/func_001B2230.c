/* CFLAGS: -O1,p */
/* EventPositionSet (src/Event/event.c, beta debug symbols, gap) */
#include "types.h"

f32 CharToFloat2();
f32 CharToFloat4();

void EventPositionSet(void *arg0, s32 arg1, s32 arg2) {
    ((f32 *)arg0)[0] = CharToFloat4(arg1);
    ((f32 *)arg0)[1] = CharToFloat2(arg1 + 4);
    ((f32 *)arg0)[2] = CharToFloat4(arg1 + 6);
    switch (arg2) {
    case 1:
        ((f32 *)arg0)[0] = ((f32 *)arg0)[0] + (CharToFloat2(arg1 + 0xA) / 2.0f);
        break;
    case 2:
        ((f32 *)arg0)[0] = ((f32 *)arg0)[0] - (CharToFloat2(arg1 + 0xA) / 2.0f);
        break;
    case 3:
        ((f32 *)arg0)[2] = ((f32 *)arg0)[2] - (CharToFloat2(arg1 + 0xA) / 2.0f);
        break;
    case 4:
        ((f32 *)arg0)[2] = ((f32 *)arg0)[2] + (CharToFloat2(arg1 + 0xA) / 2.0f);
        break;
    case 5:
        ((f32 *)arg0)[0] = ((f32 *)arg0)[0] + (CharToFloat2(arg1 + 0xA) / 2.0f);
        ((f32 *)arg0)[2] = ((f32 *)arg0)[2] + (CharToFloat2(arg1 + 0xC) / 2.0f);
        break;
    }
    if (!(((f32 *)arg0)[1] <= 45000.0f)) {
        ((f32 *)arg0)[1] = 0.0f;
    }
}
