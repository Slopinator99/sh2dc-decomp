/* CC: ee-gcc -O2 -G0 */
/* mpegError: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

typedef struct { s32 a; s32 b; } Pair;
typedef struct { char pad0[0xC]; s32 fC; char pad10[0x848]; s32 h858; } Ctx;
void mpegCallCallback(s32, Pair *);
void mpegPrintError(s32);

#ifdef VERSION_2001
/* 2001 */
#define MPEG_CTX void
#include "mpeg_2001.h"
void mpegError(s32 v)
{
    s32 *q = (s32 *)mpeg_cur, *c;
    if (q && (c = (s32 *)q[16]) && c[3]) {
        Pair p;
        p.a = 0;
        p.b = v;
        mpegCallCallback((s32)q, &p);
    } else {
        mpegPrintError(v);
    }
}
#else
void mpegError(Ctx *c, s32 v) {
    s32 h = c->h858;

    if (h != 0 && c != 0 && c->fC != 0) {
        Pair p;
        p.a = 0;
        p.b = v;
        mpegCallCallback(h, &p);
        return;
    }
    mpegPrintError(v);
}
#endif
