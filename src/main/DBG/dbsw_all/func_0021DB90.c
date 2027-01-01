/* dbSwitchHelpPrint (src/DBG/dbsw_all.c, beta debug symbols, fill) */
#include "types.h"

s32 func_001D1510();
s32 *func_0021DDE0();
s32 *func_00243090();
void dbSwitchHelpPrint(s32 arg0)
{
  s32 *var_v0;
  s32 *new_var;
  var_v0 = (void *) 0;
  switch (arg0)
  {
    case 0:
      var_v0 = func_0021DDE0();
      break;

    case 1:
      var_v0 = func_00243090();
      break;

  }

  if (var_v0 == ((void *) 0))
  {
    var_v0 = (s32 *)"(NO HELP)";
  }
  func_001D1510("%s:%s\n", var_v0, new_var = (s32 *)"OFF");
}
