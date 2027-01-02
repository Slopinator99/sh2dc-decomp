/* CC: ee-gcc -O2 -G8 */
/* scfPreviousHour: a name of ours, the original name is not known */
#include "version.h"
#include "scf_2001.h"
typedef struct { unsigned char a, b, c, d; } T;
void scfPreviousDay(T *);
void scfPreviousHour(T *p)
{
    SCF_ASSERT(p, 398, scf_null)
    if (p->d == 0) {
        p->d = 23;
        scfPreviousDay(p);
    } else
        p->d--;
}
