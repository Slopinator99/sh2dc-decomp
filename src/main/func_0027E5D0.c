/* CFLAGS: -O2,p */
/* pssCreateSema: a name of ours, the original name is not known */
/* */
#include "types.h"
#include "Multi_thr/thread_types.h"
s32 CreateSema(SemaInit *);
s32 pssCreateSema(void) { SemaInit s; s.init = 1; s.max = 1; s.option = 0; return CreateSema(&s); }
