/* CFLAGS: -O1,p */
/* packetCloseDmaTag: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "sh2_types.h"
typedef struct { u16 id; u16 qwc; } T; extern Q *D_0064D810; extern T *D_0064D81C;
#ifndef VERSION_2001
#pragma peephole off
#endif
Q *packetCloseDmaTag(void) { T *t = D_0064D81C; Q *p = D_0064D810; u16 n; n = ((u32)p - (u32)t) >> 4; t->qwc = ((u32)p - (u32)t) >> 4; return p; }
