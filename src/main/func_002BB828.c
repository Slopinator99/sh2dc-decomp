/* CC: ee-gcc -O2 -G0 */
/* scePadRead (libpad): named after the public Sony SDK function that does the same */
#include "sce/libpad_types.h"
extern PadSlot D_01F23E90[][4];
unsigned char *padGetLatestData(int, int);
void func_002984B8(void *, void *, int);
int scePadRead(int port, int slot, void *dst)
{
    unsigned char *p;

    if (D_01F23E90[port][slot].open == 0)
        return 0;
    p = padGetLatestData(port, slot);
    func_002984B8(dst, p, *(int *)(p + 0x60));
    return *(int *)(p + 0x60);
}
