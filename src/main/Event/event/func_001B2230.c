/* CFLAGS: -O1,p */
/* EventPositionSet (src/Event/event.c, beta debug symbols, gap) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
f32 CharToFloat2();
f32 CharToFloat4();

void EventPositionSet(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, f32 *, 0) = CharToFloat4(arg1);
    M2C_FIELD(arg0, f32 *, 4) = CharToFloat2(arg1 + 4);
    M2C_FIELD(arg0, f32 *, 8) = CharToFloat4(arg1 + 6);
    switch (arg2) {
    case 1:
        M2C_FIELD(arg0, f32 *, 0) = M2C_FIELD(arg0, f32 *, 0) + (CharToFloat2(arg1 + 0xA) / 2.0f);
        break;
    case 2:
        M2C_FIELD(arg0, f32 *, 0) = M2C_FIELD(arg0, f32 *, 0) - (CharToFloat2(arg1 + 0xA) / 2.0f);
        break;
    case 3:
        M2C_FIELD(arg0, f32 *, 8) = M2C_FIELD(arg0, f32 *, 8) - (CharToFloat2(arg1 + 0xA) / 2.0f);
        break;
    case 4:
        M2C_FIELD(arg0, f32 *, 8) = M2C_FIELD(arg0, f32 *, 8) + (CharToFloat2(arg1 + 0xA) / 2.0f);
        break;
    case 5:
        M2C_FIELD(arg0, f32 *, 0) = M2C_FIELD(arg0, f32 *, 0) + (CharToFloat2(arg1 + 0xA) / 2.0f);
        M2C_FIELD(arg0, f32 *, 8) = M2C_FIELD(arg0, f32 *, 8) + (CharToFloat2(arg1 + 0xC) / 2.0f);
        break;
    }
    if (!(M2C_FIELD(arg0, f32 *, 4) <= 45000.0f)) {
        M2C_FIELD(arg0, f32 *, 4) = 0.0f;
    }
}
