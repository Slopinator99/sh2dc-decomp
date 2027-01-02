/* CC: ee-gcc -O2 -G0 -fno-gcse */
/* scfPreviousDay: a name of ours, the original name is not known */
#include "version.h"
#include "scf_2001.h"
typedef struct { unsigned char stat, second, minute, hour, pad, day, month, year; } T;
extern char scf_days[];
void scfPreviousDay(T *c)
{
    char days[12];

    __builtin_memcpy(days, scf_days, 12);
    SCF_ASSERT(c, 360, scf_null)
    c->day--;
    if ((c->year & 3) == 0)
        days[1] = 29;
    if (c->day == 0) {
        if (--c->month == 0) {
            if (c->year == 0)
                c->year = 99;
            else
                c->year--;
            c->month = 12;
        }
        c->day = days[c->month - 1];
    }
}
