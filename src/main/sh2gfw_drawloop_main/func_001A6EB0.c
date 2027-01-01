/* draw_main_3dSYNC (src/sh2gfw_drawloop_main.c, beta debug symbols, align) */
#include "types.h"

s32 kari_DBG_print_junbi();
s32 d1sSync();
s32 d2sSync();
s32 GSFilterExec4NextLoop();
extern s32 D_01101BB0;
extern s64 D_01101BB8;
void draw_main_3dSYNC(void)
{
  GSFilterExec4NextLoop(1);
  d2sSync(0, -1);
  d1sSync(0, -1);
  D_01101BB8 = (*((volatile s32 *) 0x10000000)) & 0xFFFFFFFFu;
  kari_DBG_print_junbi(&D_01101BB8, &D_01101BB0);
}
