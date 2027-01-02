/* CC: ee-gcc -O2 -G0 */
/* scePadGetReqState (libpad): named after the public Sony SDK function that does the same */
#include "sce/libpad_types.h"
extern PadSlot D_01F23E90[][4];
unsigned char *padGetLatestData(int, int);
int scePadGetReqState(int port, int slot)
{
    if (D_01F23E90[port][slot].open == 0)
        return 0;
    return padGetLatestData(port, slot)[0x71];
}
