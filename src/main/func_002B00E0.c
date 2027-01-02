/* CC: ee-gcc -O2 -G0 */
/* sceSifFreeSysMemory (libsifiop): named after the public Sony SDK function that does the same */
#include "version.h"
#ifdef VERSION_2001 /* a buffer of its own there; its address in each release */
#ifdef VERSION_PAL
#define D_01F21000 D_PAL_01172F80
#else
#define D_01F21000 D_PAL_0116C280
#endif
#endif
extern int D_003B1258, D_01F21000, D_01F20FC0;
extern char D_01F20F80[];
int sceSifCallRpc(void *, int, int, void *, int, void *, int, void *, void *);
int sceSifFreeSysMemory(int x)
{
    if (D_003B1258 < 0)
        return 0;
    D_01F21000 = x;
    if (sceSifCallRpc(D_01F20F80, 2, 0, &D_01F21000, 4, &D_01F20FC0, 4, 0, 0) < 0)
        return -1;
    return D_01F20FC0;
}
