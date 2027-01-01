/* CFLAGS: -O1,p */
/* mcDecodeStart (src/MC/mc.c, beta debug symbols, fill) */
#include "types.h"
#include "version.h"

s32 func_002984B8();
typedef struct {
    s8 pad0[0x408];
    s8 x408[V2001(0x2BA60, 0x200C0) - 0x408];
    s32 x2BA60;
    s32 x2BA64;
    s8 *x2BA68;
    s32 x2BA6C;
    s32 x2BA70;
    s32 x2BA74;
    s8 pad2BA78[8];
    s64 x2BA80;
} McWork;
extern McWork *D_011F3300;
extern s32 D_011F3330;
extern s32 D_0139C280;

void mcDecodeStart(void) {
    D_011F3300->x2BA60 = 2;
    D_011F3300->x2BA64 = 0;
    {
        McWork *w = D_011F3300;
        w->x2BA68 = w->x408;
    }
    D_011F3300->x2BA6C = 0x3FD;
    D_011F3300->x2BA70 = 0;
    D_011F3300->x2BA74 = V2001(0x48691412, 0);
    D_011F3300->x2BA80 = V2001(0x46493908, 0);
    func_002984B8(&D_0139C280, &D_011F3330, V2001S(0x1A30, 0x1A30, 0x1A20));
}
