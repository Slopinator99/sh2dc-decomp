/* CFLAGS: -O2,p */
/* vcSetRefPosAndCamPosAngByPad (src/view/vc_util.c, beta debug symbols, gap) */
#include "version.h"
#include "sh_vu_inline.h"
void vwGetViewPosition(void *);
void vwGetViewAngle(void *);
void vcSetRefPosAndCamPosAngByPad(void)
{
    VuVec ang;
    VuVec pos;
    vwGetViewPosition(pos);
    vuDivXYZ(pos, pos, 500.0f);
    vwGetViewAngle(ang);
}
