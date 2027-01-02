/* CFLAGS: -O3,p */
/* shSemaCreateMain: a name of ours, the original name is not known */
/* */
#include "types.h"
#include "Multi_thr/thread_types.h"
s32 CreateSema(SemaInit *);
s32 shSemaCreateMain(s32 init, s32 max, s32 option) { SemaInit s; s.init = init; s.max = max; s.option = option; return CreateSema(&s); }
