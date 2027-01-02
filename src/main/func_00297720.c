/* CC: ee-gcc -O2 -G0 */
/* localeconv (newlib): named after the public library source */
#include "types.h"

s32 __localeconv_r(s32);
extern s32 D_003AE98C;
void localeconv(void)
{
  int new_var;
  s32 new_var2;
 do { new_var2 = D_003AE98C; new_var = new_var2; __localeconv_r(new_var); } while (0);
}
