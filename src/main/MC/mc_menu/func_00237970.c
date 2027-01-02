/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"
#include "MC/mc_types.h"

extern MC_WORK2 *D_011F3300;
extern s32 D_011F3310;
extern u8 D_0123626C;
extern s8 D_003D25F8[];
extern s8 D_003D2600[];
extern s8 D_0127AA80[];
s32 DataLoadMessage(s32);
s32 FcRead(s8 *, s8 *);

/* mcLoadMenuData (src/MC/mc_menu.c) */
void mcLoadMenuData(void) {
    s32 r;

    D_011F3310 &= ~0xC0;
    r = DataLoadMessage(4);
    D_011F3300->x2B4E8 = r;
    if (r == -2) {
        D_011F3310 |= 0x40;
    }
#ifndef VERSION_2001
    if (D_011F3300->saveload <= 1 && D_0123626C == 1) {
        D_011F3300->fid[0] = FcRead(D_003D2600, (s8 *)D_0127AA80);
    } else
#endif
{
        D_011F3300->fid[0] = FcRead(D_003D25F8, (s8 *)D_0127AA80);
    }
}
