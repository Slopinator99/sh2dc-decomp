/* mcOpenReadWrite: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

s32 sceMcOpen();
extern s8 *D_011F3300;
extern s32 D_011F3310;
extern s32 D_011F331C;
void mcOpenReadWrite(s32 arg0)
{
  sceMcOpen(*(((s8 *) D_011F3300) + V2001(0x2B37B, 0x1F9DB)), 0, arg0, 3);
  D_011F331C = -1;
  D_011F3310 |= 0x10000;
}
