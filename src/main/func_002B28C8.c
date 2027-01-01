/* CC: ee-gcc -O2 -G0 */
#include "types.h"

s32 _SetAlarm(s32, s32 *, s32);
s32 GetThreadId();
s32 SleepThread();
extern s32 func_002B28A0;

void func_002B28C8(s32 arg0) {
    _SetAlarm(arg0 & 0xFFFF, &func_002B28A0, GetThreadId());
    SleepThread();
}
