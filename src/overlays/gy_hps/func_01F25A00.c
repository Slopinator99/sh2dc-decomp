#include "types.h"
#include "version.h"

s32 shSdCall();
s32 shSdStat();
void func_01F25A00(void)
{
  if (!(shSdStat() & 0xFF))
  {
 do { shSdCall(0x3F4, 0, 0, 0); shSdCall(V2001(0xEAA8, 0xEAA1), 0, 0, 0); } while (0);
  }
}
