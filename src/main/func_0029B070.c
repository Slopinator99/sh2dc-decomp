/* CC: ee-gcc -O2 -G8 */
/* __swrite (newlib): named after the public library source */
#include "types.h"

s32 _lseek_r();
s64 _write_r();
volatile int __swrite(s8 *arg0, s32 arg1, s32 arg2)
{
  s8 *new_var;
  new_var = arg0;
  if ((*((u16 *) (((s8 *) arg0) + 0xC))) & 0x100)
  {
    _lseek_r(*((s32 *) (((s8 *) arg0) + 0x54)), *((s16 *) (((s8 *) new_var) + 0xE)), 0, 2);
  }
  *((u16 *) (((s8 *) arg0) + 0xC)) = (*((u16 *) (((s8 *) new_var) + 0xC))) & 0xEFFF;
  return (_write_r(*((s32 *) (((s8 *) new_var) + 0x54)), *((s16 *) (((s8 *) new_var) + 0xE)), arg1, arg2) << 0x20) >> 0x20;
}
