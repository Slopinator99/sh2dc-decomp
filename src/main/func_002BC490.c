/* CC: ee-gcc -O2 -G0 */
/* padServerCommand20: a name of ours, the original name is not known */
#include "sce/libpad_types.h"
extern PadCommand D_01F24080;
extern int D_01F23E40[];
int sceSifCallRpc(void *, int, int, void *, int, void *, int, void *, void *);
int padServerCommand20(int port)
{
    D_01F24080.cmd = 0x14;
    D_01F24080.port = port;
    if (sceSifCallRpc(D_01F23E40, 1, 0, &D_01F24080, 0x80, &D_01F24080, 0x80, 0, 0) < 0)
        return 0;
    return D_01F24080.slot;
}
