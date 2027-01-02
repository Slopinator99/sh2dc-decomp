/* CC: ee-gcc -O2 -G0 */
/* scfNextHour: a name of ours, the original name is not known */
#include "version.h"
#include "scf_2001.h"
void scfNextDay(unsigned char *);
void scfNextHour(unsigned char *t)
{
    SCF_ASSERT(t, 385, scf_null)
    if (++t[3] == 24) {
        t[3] = 0;
        scfNextDay(t);
    }
}
