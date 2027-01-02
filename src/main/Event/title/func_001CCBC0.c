/* CFLAGS: -O2,p */
/* */
#include "types.h"
u8 titleGetBattleLevelFromCursor(s32 cur) { u8 ret; ret = 2; switch (cur) { case 1: ret = 3; break; case 2: ret = 2; break; case 3: ret = 1; break; case 4: ret = 0; break; } return ret; }
