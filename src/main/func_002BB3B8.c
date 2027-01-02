/* CC: ee-gcc -O2 -G0 */
/* padClearPorts: a name of ours, the original name is not known */
#include "sce/libpad_types.h"
extern PadSlot D_01F23E90[2][4];
extern PadCommand D_01F24080;
extern int D_01F23E40[];
int sceSifCallRpc(void *, int, int, void *, int, void *, int, void *, void *);
int padClearPorts(void)
{
    int i;

    for (i = 0; i < 4; i++) {
        D_01F23E90[0][i].open = 0;
        D_01F23E90[0][i].e = 0;
        D_01F23E90[0][i].d = 0;
        D_01F23E90[1][i].open = 0;
        D_01F23E90[1][i].e = 0;
        D_01F23E90[1][i].d = 0;
    }
    D_01F24080.cmd = 0x10;
    D_01F24080.b = 0;
    if (sceSifCallRpc(D_01F23E40, 1, 0, &D_01F24080, 0x80, &D_01F24080, 0x80, 0, 0) < 0)
        return 0;
    return D_01F24080.a;
}
