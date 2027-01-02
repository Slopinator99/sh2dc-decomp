/* CC: ee-gcc -O2 -G0 */
/* scePadGetFrameCount (libpad): named after the public Sony SDK function that does the same */
#include "sce/libpad_types.h"
typedef struct { char pad[0x58]; int count; char pad2[0x24]; } F;
extern PadSlot D_01F23E90[][4];
F *padGetLatestData(int, int);
int scePadGetFrameCount(int port, int slot)
{
    if (D_01F23E90[port][slot].open == 0)
        return 0;
    return padGetLatestData(port, slot)->count;
}
