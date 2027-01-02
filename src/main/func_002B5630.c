/* CC: ee-gcc -O2 -G8 */
/* mpegGetMotionResidual: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

s32 mpegIpuVdec();

void mpegGetMotionResidual(s32 a0) {
    s32 *p = &a0;
    V2001(mpegIpuVdec(a0, 3), mpegIpuVdec(3));
}
