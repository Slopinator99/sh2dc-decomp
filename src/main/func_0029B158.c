/* CC: ee-gcc -O2 -G8 */
/* __sclose (newlib): named after the public library source */
#include "types.h"

s32 _close_r(s32, s16);
void __sclose(void *arg0)
{
  void *new_var;
  void *new_var2;
  int new_var3;
  new_var = arg0;
  new_var2 = arg0;
  _close_r(*((s32 *) (((s8 *) new_var) + 0x54)), *((s16 *) (((s8 *) new_var2) + 0xE)));
  new_var3 = (arg0 && arg0) && arg0;
  if (new_var3)
  {
  }
  if (1)
  {
  }
}
