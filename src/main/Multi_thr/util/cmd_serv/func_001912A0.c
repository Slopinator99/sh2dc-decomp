/* CmdQueueCmpCmdId (src/Multi_thr/util/cmd_serv.c, beta debug symbols, exact) */
#include "types.h"

volatile unsigned int CmdQueueCmpCmdId(s32 arg0, s32 arg1)
{
  s32 new_var;
  return ((arg0 - (new_var = arg1)) << 0x21) >> 0x21;
}
