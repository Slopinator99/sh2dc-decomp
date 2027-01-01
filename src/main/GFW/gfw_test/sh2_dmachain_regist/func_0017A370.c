/* sh2gfw_setEND_chain (src/GFW/gfw_test/sh2_dmachain_regist.c, beta debug symbols, exact) */
#include "types.h"

void sh2gfw_setEND_chain(s8 **arg0)
{
  s8 *new_var;
  s8 *temp_a1;
  temp_a1 = *arg0;
  *((s32 *) (((s8 *) temp_a1) + 0)) = 0x70000000;
  new_var = temp_a1;
  *((s32 *) (((s8 *) new_var) - -4)) = 0;
  *((s64 *) (((s8 *) new_var) + 8)) = 0;
  *arg0 = (temp_a1 = new_var + 0x10);
}
