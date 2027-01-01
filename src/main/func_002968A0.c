/* CC: ee-gcc -O2 -G0 */
#include "types.h"

void func_002966D8(void *, s32, s32, void *);
extern s32 func_00296880;
void func_002968A0(void *arg0)
{
  void *new_var;
  void *temp_s1;
  temp_s1 = arg0 + 0x1E4;
  *((s32 **) (((s8 *) arg0) + 0x3C)) = &func_00296880;
  *((s32 *) (((s8 *) arg0) + 0x38)) = 1;
  new_var = arg0;
  func_002966D8(temp_s1, 4, 0, arg0);
  func_002966D8(arg0 + 0x23C, 9, 1, new_var);
  func_002966D8(arg0 + 0x294, 0xA, 2, arg0);
  *((void **) (((s8 *) arg0) + 0x1E0)) = temp_s1;
  *((s32 *) (((s8 *) arg0) + 0x1DC)) = 3;
  *((s32 *) (((s8 *) arg0) + 0x1D8)) = 0;
}
