/* CC: ee-gcc -O2 -G8 */
#define MPEG_CTX void
#include "mpeg_2001.h"
#include "version.h"
V2001(void func_002BA088(int **p MPEG_COMMA int a), void func_002BA088(int a))
{
    V2001(p[16], (*(int **)((char *)mpeg_cur + 0x40)))[0x36] = a;
}
