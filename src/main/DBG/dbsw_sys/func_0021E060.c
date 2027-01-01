/* CFLAGS: -O2,p */
#include "types.h"

void shCdReadClock(s32 *);
void func_001D1510(s8 *, s8 *);
s32 sh2ScfMakeDateStrByLocalTimeFromJST(s8 *, s32 *);
void sh2ScfMakeTimeStrByLocalTimeFromJST(s8 *, s32 *);
s32 func_0029AF08(s8 *, s8 *);
extern s8 D_003C8370[];

void printR_date(void) {
    s8 buf[40];
    s32 tm[2];
    s8 *p;

    shCdReadClock(tm);
    p = buf;
    p += sh2ScfMakeDateStrByLocalTimeFromJST(p, tm);
    p += func_0029AF08(p, D_003C8370);
    sh2ScfMakeTimeStrByLocalTimeFromJST(p, tm);
    func_001D1510((s8 *)"%s\n", buf);
}
