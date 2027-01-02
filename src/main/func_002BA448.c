/* CC: ee-gcc -O2 -G0 */
/* mpegDecodeOnePicture: a name of ours, the original name is not known */
#include "version.h"
typedef struct { char pad[0x174]; int state; } T;
typedef struct { char pad[0x40]; T *t; } S;
#define MPEG_CTX void
#include "mpeg_2001.h"
int mpegDecodeFieldOrFrame(S *, int, int);
int mpegDecodeFields(S *, int, int);
int mpegDecodeOnePicture(S *s, int a, int b)
{
    if (V2001(s->t->state, mpeg_x174) != 3)
        return mpegDecodeFields(s, a, b);
    return mpegDecodeFieldOrFrame(s, a, b);
}
