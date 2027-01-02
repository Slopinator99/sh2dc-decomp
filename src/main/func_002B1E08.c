/* CC: ee-gcc -O2 -G8 */
/* ExecPS2 (kernel): named after the public Sony SDK function that does the same */
#include "types.h"

s32 _ExecPS2(s32, s32, s32, s32);
s32 TerminateLibrary();
void ExecPS2(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s32 new_var;
  s32 new_var2;
  s32 *new_var3;
  new_var = arg3;
  TerminateLibrary();
  new_var3 = &arg1;
  _ExecPS2(arg0, *new_var3, new_var2 = arg2, new_var);
}
