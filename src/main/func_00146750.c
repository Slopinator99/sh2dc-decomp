/* CFLAGS: -O2,p */
/* enemyIsOnScreen: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"

s32 shScreenClipF(float *);
extern float D_010F6D50[4][4];
typedef struct { s8 p0[0x20]; float x20[4]; } Chara;
typedef struct { s8 p0[0x10]; s32 flag; s8 p14[0xC]; Chara *scp; s8 p24[0x60]; f32 tall; } Arg0;
s32 enemyIsOnScreen(Arg0 *arg0) {
    VuVec sp20;
#if !defined(VERSION_2001) && !defined(VERSION_SAIGO)
    float *p;
#endif

#if defined(VERSION_2001) || defined(VERSION_SAIGO)
    vuCopyPoint(sp20, arg0->scp->x20);
    vuProject(sp20, D_010F6D50, arg0->scp->x20);
    if (shScreenClipF(sp20) != 0) {
#else
    vuCopyPoint((p = sp20), arg0->scp->x20);
    vuProject(p, D_010F6D50, arg0->scp->x20);
    if (shScreenClipF(p) != 0) {
#endif
        vuCopyPoint(sp20, arg0->scp->x20);
        if (arg0->flag & 0x40) {
            sp20[1] += arg0->tall;
        } else {
            sp20[1] -= arg0->tall;
        }
        vuProject(sp20, D_010F6D50, sp20);
        if (shScreenClipF(sp20) != 0) {
            return 0;
        }
    }
    return 1;
}
