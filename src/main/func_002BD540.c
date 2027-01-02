/* CC: ee-gcc -O2 -G0 */
/* scfAddMinutes: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "scf_2001.h"


#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { mpegCallNoData(c->x858); n = 0; } }

void scfClockBcdToBin(u8 *); void scfPreviousHour(u8 *); void scfNextHour(u8 *);
void scfAddMinutes(u8 *t, s32 n) { SCF_ASSERT(t, 416, scf_null) SCF_ASSERT(n >= -1440 && n <= 1440, 417, scf_minutes) scfClockBcdToBin(t); { s32 m = t[2]; m += n; n = m; } if (n >= 0) { while (n > 60) { n -= 60; scfNextHour(t); } } else { while (n < 0) { n += 60; scfPreviousHour(t); } } t[2] = n; scfClockBinToBcd(t); }
