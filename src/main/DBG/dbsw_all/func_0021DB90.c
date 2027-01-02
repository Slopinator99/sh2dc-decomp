/* dbSwitchHelpPrint (src/DBG/dbsw_all.c, beta debug symbols, fill) */
#include "types.h"

s32 dbFontPrintStub();
s32 *dbSwitchGetHelp();
s32 *mapGetDebugHelp();
void dbSwitchHelpPrint(s32 arg0)
{
  s32 *var_v0;
  s32 *new_var;
  var_v0 = (void *) 0;
  switch (arg0)
  {
    case 0:
      var_v0 = dbSwitchGetHelp();
      break;

    case 1:
      var_v0 = mapGetDebugHelp();
      break;

  }

  if (var_v0 == ((void *) 0))
  {
    var_v0 = (s32 *)"(NO HELP)";
  }
  dbFontPrintStub("%s:%s\n", var_v0, new_var = (s32 *)"OFF");
}
