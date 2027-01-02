/* CC: ee-gcc -O2 -G8 */
/* mpegSetWork216: a name of ours, the original name is not known */
#define MPEG_CTX void
#include "mpeg_2001.h"
#include "version.h"
V2001(void mpegSetWork216(int **p MPEG_COMMA int a), void mpegSetWork216(int a))
{
    V2001(p[16], (*(int **)((char *)mpeg_cur + 0x40)))[0x36] = a;
}
