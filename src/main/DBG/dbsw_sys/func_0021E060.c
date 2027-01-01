/* CFLAGS: -O2,p */
#include "types.h"

void func_001C7E30(s32 *);
void func_001D1510(s8 *, s8 *);
s32 func_00243EB0(s8 *, s32 *);
void func_00244100(s8 *, s32 *);
s32 func_0029AF08(s8 *, s8 *);
extern s8 D_003C8370[];

void func_0021E060(void) {
    s8 buf[40];
    s32 tm[2];
    s8 *p;

    func_001C7E30(tm);
    p = buf;
    p += func_00243EB0(p, tm);
    p += func_0029AF08(p, D_003C8370);
    func_00244100(p, tm);
    func_001D1510((s8 *)"%s\n", buf);
}
