/* CC: ee-gcc -O2 -G8 */
/* sceSifGetNextRequest (libsifrpc): named after the public Sony SDK function that does the same */
#include "types.h"

s32 DIntr();
s32 EIntr();
void *sceSifGetNextRequest(void *arg0)
{
  void *temp_s1;
  DIntr();
  temp_s1 = *((void **) (((s8 *) arg0) + 0xC));
  if (!(temp_s1 != ((void *) 0)))
  {
    *((s32 *) (((s8 *) arg0) + 4)) = 0;
  }
  else
  {
    *((s32 *) (((s8 *) arg0) + 4)) = 1;
    *((void **) (((s8 *) arg0) + 0xC)) = *((void **) (((s8 *) temp_s1) + 0x3C));
  }
  EIntr();
  return temp_s1;
}
