/* CC: ee-gcc -O2 -G8 */
/* atof (newlib): named after the public library source */
#include "types.h"

s32 strtod();
void atof(s32 a0)
{
  s32 *new_var;
  new_var = &a0;
  strtod(*new_var, 0);
}
