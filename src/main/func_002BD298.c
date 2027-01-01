/* CC: ee-gcc -O2 -G8 */
#include "types.h"
#include "version.h"
#include "scf_2001.h"

s32 func_002BD298(s32 arg0)
{
  u32 temp_v0;
  unsigned char new_var;
  temp_v0 = arg0 & 0xFF;
  SCF_ASSERT(temp_v0 < 154, 294, scf_bin_max)
  new_var = (temp_v0 >> 4) * 6;
  return (temp_v0 - new_var) & 0xFF;
}
