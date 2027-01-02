/* CFLAGS: -O1,p */
/* mcDecodeStart (src/MC/mc.c, beta debug symbols, fill) */
#include "types.h"
#include "version.h"
#include "MC/mc_types.h"

s32 func_002984B8();
extern MC_WORK2 *D_011F3300;
extern s32 D_011F3330;
extern s32 D_0139C280;

void mcDecodeStart(void) {
    D_011F3300->cd.mode = 2;
    D_011F3300->cd.step = 0;
    {
        MC_WORK2 *w = D_011F3300;
        w->cd.pos = (u64 *)w->savedata.data;
    }
    D_011F3300->cd.count = 0x3FD;
    D_011F3300->cd.zcount = 0;
    D_011F3300->cd.csum1 = V2001(0x48691412, 0);
    D_011F3300->cd.csum4 = V2001(0x46493908, 0);
    func_002984B8(&D_0139C280, &D_011F3330, V2001S(0x1A30, 0x1A30, 0x1A20));
}
