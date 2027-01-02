/* CC: ee-gcc -O2 -G0 */
/* puts (newlib): named after the public library source */
#include "types.h"

s32 _puts_r(s32, s32);
extern s32 D_003AE98C;
void puts(s32 arg0)
{
  s32 *new_var2;
  s32 new_var;
  new_var2 = &arg0;
  new_var = D_003AE98C;
  _puts_r(new_var, *new_var2);
}
