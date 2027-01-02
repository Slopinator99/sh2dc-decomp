/* CC: ee-gcc -O2 -G0 */
/* scePadPortClose (libpad): named after the public Sony SDK function that does the same */
#include "sce/libpad_types.h"
typedef struct { int x0; int pad[7]; } Q;
extern PadSlot D_01F23E90[2][4];
extern Q D_01F23F80[2][4];
extern PadCommand D_01F24080;
extern int D_01F23E40[];
extern int D_003B2290, D_003B2294;
int sceSifCallRpc(void *, int, int, void *, int, void *, int, void *, void *);
void wrapPrintf(char *, ...);
int scePadPortClose(int port, int slot)
{
    if (D_01F23E90[port][slot].open == 0)
        return 0;
    D_01F24080.cmd = 0xE;
    D_01F24080.port = port;
    D_01F24080.slot = slot;
    D_01F24080.b = 1;
    if (sceSifCallRpc(D_01F23E40, 1, 0, &D_01F24080, 0x80, &D_01F24080, 0x80, 0, 0) < 0)
        return 0;
    D_01F23E90[port][slot].open = 0;
    return D_01F24080.a;
}
