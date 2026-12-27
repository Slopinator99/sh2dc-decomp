/* CC: ee-gcc -O2 -G0 */
#include "version.h"
typedef struct { char pad[0x174]; int state; } T;
typedef struct { char pad[0x40]; T *t; } S;
#define MPEG_CTX void
#include "mpeg_2001.h"
int func_002BA330(S *, int, int);
int func_002BA490(S *, int, int);
int func_002BA448(S *s, int a, int b)
{
    if (V2001(s->t->state, mpeg_x174) != 3)
        return func_002BA490(s, a, b);
    return func_002BA330(s, a, b);
}
