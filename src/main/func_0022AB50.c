/* mcOpenRead: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "MC/mc_types.h"

s32 sceMcOpen();
extern MC_WORK2 *D_011F3300;
extern s32 D_011F3310;
extern s32 D_011F331C;
void mcOpenRead(s32 arg0)
{
  sceMcOpen(D_011F3300->job_port, 0, arg0, 1);
  D_011F331C = -1;
  D_011F3310 |= 0x10000;
}
