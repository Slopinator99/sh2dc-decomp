/* CC: ee-gcc -O2 -G0 */
/* sceCdCallback (libcdvd): named after the public Sony SDK function that does the same */
#include "types.h"

s32 sceCdSync(s32);
char DIntr(void);
void EIntr(void);
extern s32 D_01F1D1C0;
s32 sceCdCallback(s32 arg0)
{
  s32 old;
  if (sceCdSync(1) != 0)
  {
 do { } while (0); return 0;
  }
  DIntr();
  old = D_01F1D1C0;
  D_01F1D1C0 = arg0;
  EIntr();
  return old;
}
