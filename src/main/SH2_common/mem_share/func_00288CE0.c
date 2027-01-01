/* MemShareAllocateTitleMovie (src/SH2_common/mem_share.c, beta debug symbols, fill) */
#include "types.h"
#include "version.h"

s32 fsSync();
s32 ___MemShareRemove();
s32 MemShareClearWorkAddr();
s32 MemShareWaitRealloc();
extern s32 D_003A8584;
extern s8 *D_003A8588;
extern s8 *D_003A858C;
extern s8 *D_003A8590;
extern s8 *D_003A8594;
extern s8 *D_003A8598;
extern s8 mem_share_ctrl[];
void MemShareAllocateTitleMovie(void)
{
  s8 *new_var;
  s32 st;
  st = D_003A8584;
  if ((st == 2) || (st == 3))
  {
    MemShareWaitRealloc(0);
  }
  if (D_003A8584 == 0)
  {
    D_003A8584 = 1;
    fsSync(0, -1);
    ___MemShareRemove();
    MemShareClearWorkAddr(0);
    D_003A8588 = (new_var = mem_share_ctrl);
    D_003A858C = new_var + 0x1F5400;
    D_003A8590 = new_var + 0x3D5400;
    D_003A8594 = new_var + 0x455400;
    D_003A8598 = new_var + V2001(0x52EC00, 0x52DC00);
  }
}
