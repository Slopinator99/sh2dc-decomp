/* CC: ee-gcc -O2 -G0 */
#include "version.h"
void func_002BA038(int);
#define MPEG_CTX C
#include "mpeg_2001.h"
long func_002B66C8(V2001(void *p, void))
{
    int n = 0;
    long v;

    for (;;) {
        v = *(volatile long *)0x10002000;
        if (v >= 0 || (*(volatile int *)0x10002010 & 0x4000))
            break;
        if (n++ > 5000) {
            func_002BA038(V2001(*(int *)((char *)p + 0x858), mpeg_cur));
            n = 0;
        }
    }
    return v;
}
