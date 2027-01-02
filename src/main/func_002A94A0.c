/* CC: ee-gcc -O2 -G0 */
/* ttyReset: a name of ours, the original name is not known */
#include "version.h"
extern int D_003B09F0;
void sceTtyInit(void);
void ttyReset(void)
{
    D_003B09F0 = 0;
    V2001(, sceTtyInit());
}
