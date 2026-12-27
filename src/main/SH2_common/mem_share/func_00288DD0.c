/* CFLAGS: -O2,p */
#include "version.h"
/* MemShareAllocateEventMovie (src/SH2_common/mem_share.c, beta debug symbols, fill) */
typedef signed char s8;
typedef int s32;

extern void fsSync();
extern void ___MemShareRemove();
extern void MemShareClearWorkAddr();
extern s32 D_003A8584;
extern s8 *D_003A8588;
extern s8 *D_003A858C;
extern s8 *D_003A8590;
extern s8 *D_003A8594;
extern s8 *D_003A8598;
extern s8 *D_003A85D0[8];
extern s8 *D_003A85F0[8];
extern s8 D_012CAA80[];
extern s8 D_0179CA80[];

void MemShareAllocateEventMovie(s32 arg0) {
    s8 *p;

    if (D_003A8584 == 0) {
        D_003A8584 = 1;
        fsSync(0, -1);
        ___MemShareRemove();
        MemShareClearWorkAddr(2);
        D_003A8588 = p = D_012CAA80;
        D_003A8590 = p + 0x1F5400;
        D_003A8594 = p + 0x275400;
        D_003A8598 = p + V2001(0x34EC00, 0x34DC00);
        p = D_0179CA80;
        D_003A858C = p += (arg0 / 2) * 0x1E0000;
        arg0 /= 2;
        /* same pairs as ___MemShareReleaseMovie fills: only those of block arg0 are cleared */
        D_003A85D0[arg0 * 2] = 0;
        D_003A85F0[arg0 * 2] = 0;
        D_003A85D0[arg0 * 2 + 1] = 0;
        D_003A85F0[arg0 * 2 + 1] = 0;
    }
}
