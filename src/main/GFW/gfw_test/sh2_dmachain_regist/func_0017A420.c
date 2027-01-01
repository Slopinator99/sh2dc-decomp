/* sh2gfw_VUMATIRICES_registchain (src/GFW/gfw_test/sh2_dmachain_regist.c, beta debug symbols, exact) */
#include "types.h"

void sh2gfw_VUMATIRICES_registchain(s64 arg0, s8 **arg1)
{
  s32 *new_var;
  unsigned int new_var2;
  s8 *temp_a2;
  temp_a2 = *arg1;
  *((s32 *) (((s8 *) temp_a2) + 0)) = 0x30000010;
  *((s32 *) (((s8 *) temp_a2) + 4)) = ((new_var2 = arg0) << 0x21) >> 0x21;
  *((s32 *) (((s8 *) temp_a2) + 8)) = 0;
  *((s32 *) (((s8 *) temp_a2) + 0xC)) = 0;
  *((s32 *) (((s8 *) temp_a2) + 8)) = 0x01000101;
  new_var = (s32 *) (((s8 *) temp_a2) + 0xC);
  *new_var = 0x6C100010;
  *arg1 = temp_a2 + 0x10;
}
