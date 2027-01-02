/* CFLAGS: -O3,p */
/* shSemaSignalSafeI: a name of ours, the original name is not known */
#include "types.h"
#include "Multi_thr/thread_types.h"
s32 iReferSemaStatus(s32, SemaInit *); s32 iSignalSema(s32);
s32 shSemaSignalSafeI(s32 id) { SemaInit s; s32 r; if ((r = iReferSemaStatus(id, &s)) != -1) { if (s.count < s.max) r = iSignalSema(id); else r = -1; } return r; }
