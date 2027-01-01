/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#pragma opt_common_subs on
typedef struct { int v[V2001(11, 9)]; } CPY44;

extern CPY44 D_002D1F40;

s32 PlayerNowItemName(s32 arg0) {
    CPY44 sp;
    sp = D_002D1F40;
    return sp.v[arg0 & 0xFF];
}
