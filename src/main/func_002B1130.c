/* CC: ee-gcc -O2 -G0 */
/* sceSifSyncIop (libsifiop): named after the public Sony SDK function that does the same */
#include "version.h"
int sceSifGetReg(int);
void sceSifSetReg(int, int);
void ttyReset(void);
int sceSifSyncIop(void)
{
    if (sceSifGetReg(4) & 0x40000) {
        V2001(, sceSifSetReg(4, 0x40000);)
        ttyReset();
        return 1;
    }
    return 0;
}
