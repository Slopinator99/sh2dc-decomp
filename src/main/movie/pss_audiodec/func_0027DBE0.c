/* CFLAGS: -O1,p */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"
/* pssAudioColdInit (src/movie/pss_audiodec.c, beta debug symbols, gap) */

s32 dbFlag();
s32 func_0027E4C0();
s32 func_00298670();
s32 func_002AFFF0();
extern s32 _0_buf;
void pssAudioColdInit(s8 *arg0, s32 arg1)
{
  s32 new_var;
  s32 *new_var2;
  new_var = arg1;
  *((s32 *) (((s8 *) arg0) + 0x44)) = func_002AFFF0(new_var);
  *((s32 *) (((s8 *) arg0) + 0x58)) = func_002AFFF0(0x1000);
  func_00298670(&_0_buf, 0, 0x1000);
#if !defined(VERSION_2001) || defined(VERSION_PAL)
  if (!dbFlag(1))
#endif
  {
    new_var2 = &_0_buf;
    func_0027E4C0(*((s32 *) (((s8 *) arg0) + 0x58)), new_var2, 0x1000);
  }
}
