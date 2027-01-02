/* CC: ee-gcc -O2 -G0 -fno-gcse */
/* scfNextDay: a name of ours, the original name is not known */
#include "version.h"
#include "scf_2001.h"
typedef struct { unsigned char stat, second, minute, hour, pad, day, month, year; } T;
extern char scf_days[];
void scfNextDay(T *c)
{
    char days[12];

    __builtin_memcpy(days, scf_days, 12);
    SCF_ASSERT(c, 336, scf_null)
    c->day++;
    if ((c->year & 3) == 0)
        days[1] = 29;
    if (days[c->month - 1] < c->day) {
        c->day = 1;
        if (++c->month == 13) {
            if (c->year == 99)
                c->year = 0;
            else
                c->year++;
            c->month = 1;
        }
    }
}
