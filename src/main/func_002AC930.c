/* CC: ee-gcc -O2 -G0 */
/* fsAllocIob: a name of ours, the original name is not known */
#include "types.h"


#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { mpegCallNoData(c->x858); n = 0; } }
typedef struct { s32 fd; u32 flags; s32 x8, xC; } Fl; extern Fl D_01F20CC0[32]; extern s32 D_003B1248;
Fl *fsAllocIob(void) { Fl *f; fsCreateIobSemas(); WaitSema(D_003B1248); for (f = D_01F20CC0; f < D_01F20CC0 + 32; f++) { if (f->flags == 0) { f->flags = 0x10000000; SignalSema(D_003B1248); return f; } } SignalSema(D_003B1248); return 0; }
