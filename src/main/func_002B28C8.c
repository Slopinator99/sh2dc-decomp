/* CC: ee-gcc -O2 -G0 */
/* mcWaitHsync: a name of ours, the original name is not known */
#include "types.h"

s32 _SetAlarm(s32, s32 *, s32);
s32 GetThreadId();
s32 SleepThread();
extern s32 mcAlarmWakeup;

void mcWaitHsync(s32 arg0) {
    _SetAlarm(arg0 & 0xFFFF, &mcAlarmWakeup, GetThreadId());
    SleepThread();
}
