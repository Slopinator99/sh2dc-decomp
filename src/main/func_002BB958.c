/* CC: ee-gcc -O2 -G0 */
/* scePadSetReqState (libpad): named after the public Sony SDK function that does the same */
#include "sce/libpad_types.h"
extern PadSlot D_01F23E90[][4];
unsigned char *padGetLatestData(int, int);
int scePadSetReqState(int port, int slot, int v)
{
    if (D_01F23E90[port][slot].open == 0)
        return 0;
    padGetLatestData(port, slot)[0x71] = v;
    return 1;
}
