/* CC: ee-gcc -O2 -G8 */
/* mpegMarkEnd: a name of ours, the original name is not known */
#include "version.h"


#ifdef VERSION_2001
/* 2001 */
#define MPEG_CTX void
#include "mpeg_2001.h"
void mpegMarkEnd(void)
{
    int *c = *(int **)((char *)mpeg_cur + 0x40);
    if (c[2] != 2) {
        int no = mpeg_x118;
        c[2] = 2;
        c[0x2B] = no;
    }
    mpeg_x820 = 1;
}
#else
void mpegMarkEnd(int a0) {
    int v0;
    int v1;
    int t1;
    int t2;
    t1 = *(int *)(a0 + 8);
    v0 = 1;
    v1 = 2;
    if (t1 == 2) goto L002B7D08;
    t2 = *(int *)(a0 + 280);
    *(int *)(a0 + 8) = v1;
    *(int *)(a0 + 172) = t2;
    v0 = 1;
L002B7D08:
    *(int *)(a0 + 2080) = v0;
    return;
}
#endif
