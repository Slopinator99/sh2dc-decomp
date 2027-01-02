/* CC: ee-gcc -O2 -G8 */
/* scfClockBcdToBin: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "scf_2001.h"

u8 scfBcdToBin(u8);

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 stat[0x1];
    /* 0x01 */ u8 second;
    /* 0x02 */ u8 minute;
    /* 0x03 */ u8 hour;
    s8 pad[0x1];
    /* 0x05 */ u8 day;
    /* 0x06 */ u8 month;
    /* 0x07 */ u8 year;
} CdClock;
void scfClockBcdToBin(CdClock *arg0) {
    SCF_ASSERT(arg0, 306, scf_null)
    arg0->year = scfBcdToBin(arg0->year);
    arg0->month = scfBcdToBin(arg0->month);
    arg0->day = scfBcdToBin(arg0->day);
    arg0->hour = scfBcdToBin(arg0->hour);
    arg0->minute = scfBcdToBin(arg0->minute);
    arg0->second = scfBcdToBin(arg0->second);
}
