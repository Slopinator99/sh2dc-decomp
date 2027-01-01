/* CC: ee-gcc -O2 -G0 */
#include "types.h"
#include "version.h"

typedef struct { s32 a; s32 b; } Pair;
typedef struct { char pad0[0xC]; s32 fC; char pad10[0x848]; s32 h858; } Ctx;
void func_002B9FE8(s32, Pair *);
void func_002BA808(s32);

#ifdef VERSION_2001
/* 2001 */
#define MPEG_CTX void
#include "mpeg_2001.h"
void func_002BA850(s32 v)
{
    s32 *q = (s32 *)mpeg_cur, *c;
    if (q && (c = (s32 *)q[16]) && c[3]) {
        Pair p;
        p.a = 0;
        p.b = v;
        func_002B9FE8((s32)q, &p);
    } else {
        func_002BA808(v);
    }
}
#else
void func_002BA850(Ctx *c, s32 v) {
    s32 h = c->h858;

    if (h != 0 && c != 0 && c->fC != 0) {
        Pair p;
        p.a = 0;
        p.b = v;
        func_002B9FE8(h, &p);
        return;
    }
    func_002BA808(v);
}
#endif
