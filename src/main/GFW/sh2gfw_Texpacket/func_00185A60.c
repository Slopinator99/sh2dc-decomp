#include "types.h"

#pragma opt_common_subs on

extern s32 D_00E55E80;
extern s32 D_00E55E84;
extern s32 D_00E56110;
extern s32 D_00E56114;
extern s32 D_00E56118;
extern s32 D_00E56120;
void sh2gfw_init_TexTrans_Manage_Table(void)
{
  s32 temp_a2;
  s32 var_a1;
  var_a1 = 0;
  while (var_a1 < 5)
  {
    *((s32 *) (((s8 *) (&D_00E56110)) + (var_a1 * 0x90))) = -1;
    *((s32 *) (((s8 *) (&D_00E56114)) + (var_a1 * 0x90))) = 0;
    *((s32 *) (((s8 *) (&D_00E56118)) + (var_a1 * 0x90))) = -1;
    *((s32 *) (((s8 *) (&D_00E56120)) + (var_a1 * 0x90))) = 0;
    var_a1 += 1;
  }

  D_00E55E84 = -1;
  D_00E55E80 = 0;
}
