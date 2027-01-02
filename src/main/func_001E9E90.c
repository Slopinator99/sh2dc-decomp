/* CFLAGS: -O3,p */
/* shSemaSignalSafe: a name of ours, the original name is not known */
/* */
#include "types.h"
#include "Multi_thr/thread_types.h"
s32 ReferSemaStatus(s32, SemaInit *); s32 SignalSema(s32);
s32 shSemaSignalSafe(s32 id) { SemaInit s; s32 r; if ((r = ReferSemaStatus(id, &s)) != -1) { if (s.count < s.max) r = SignalSema(id); else r = -1; } return r; }
