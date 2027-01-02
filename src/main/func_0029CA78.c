/* CC: ee-gcc -O2 -G8 */
/* strtodf (newlib): named after the public library source */
#include "types.h"

s32 strtod();
s32 dptofp(s32);
void strtodf(void)
{
  int new_var;
  dptofp(strtod());
 new_var = 0; do { } while (new_var);
}
