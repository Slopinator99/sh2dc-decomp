/* drawSetTestReg: a name of ours, the original name is not known */
#include "types.h"

extern s32 D_0064DE00;
void drawSetTestReg(s64 arg0, s64 arg1)
{
  s8 *new_var;
  new_var = (s8 *) (&D_0064DE00);
  *((s64 *) (new_var + 8)) = 0x47;
  *((s64 *) (new_var + 0)) = (((((arg0 << 0x20) >> 0x20) << 0xE) | 2) | (((arg1 << 0x20) >> 0x20) << 0xF)) | 0x30000;
}
