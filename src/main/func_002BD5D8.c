/* CC: ee-gcc -O2 -G8 */
#include "types.h"
#include "version.h"
#include "scf_2001.h"

s32 func_002BD0E0();
s32 func_002BD198();
s32 func_002BD540(s32, s32);
void func_002BD5D8(s32 arg0)
{
  int new_var;
  s32 temp_s1;
  new_var = 0x21C;
  temp_s1 = func_002BD0E0();
#ifdef VERSION_2001
  { int n = func_002BD198() * 60; n -= 540; temp_s1 += n; }
  SCF_ASSERT(arg0, 455, scf_null)
  func_002BD540(arg0, temp_s1);
#else
  func_002BD540(arg0, temp_s1 + ((func_002BD198() * 0x3C) - new_var));
#endif
}
