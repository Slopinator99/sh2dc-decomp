/* CC: ee-gcc -O2 -G0 */
/* scePadEnterPressMode (libpad): named after the public Sony SDK function that does the same */
#include "sce/libpad_types.h"
extern PadSlotOpen D_01F23E90[][4];
int scePadSetButtonInfo(int, int, int);
int scePadEnterPressMode(int port, int slot)
{
    if (D_01F23E90[port][slot].open == 0)
        return 0;
    return scePadSetButtonInfo(port, slot, 0xFFF);
}
