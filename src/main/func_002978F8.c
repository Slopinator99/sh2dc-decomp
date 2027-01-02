/* CC: ee-gcc -O2 -G0 */
/* malloc (newlib): named after the public library source */
#include "types.h"

s32 _malloc_r(s32, s32);
extern s32 D_003AE98C;
void malloc(s32 arg0)
{
  s32 *new_var2;
  s32 new_var;
  new_var2 = &arg0;
  new_var = *new_var2;
  _malloc_r(D_003AE98C, new_var);
}
