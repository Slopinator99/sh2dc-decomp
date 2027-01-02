/* CC: ee-gcc -O2 -G8 */
/* mpegSetOutputAddr: a name of ours, the original name is not known */
#define MPEG_CTX void
#include "mpeg_2001.h"
#include "version.h"
V2001(void mpegSetOutputAddr(int **p MPEG_COMMA int a), void mpegSetOutputAddr(int a))
{
    V2001(p[16], (*(int **)((char *)mpeg_cur + 0x40)))[0x36] = a;
}
