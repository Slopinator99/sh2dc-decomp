/* CC: ee-gcc -O2 -G8 */
/* SetTLBEntry (kernel): named after the public Sony SDK function that does the same */
#include "types.h"

s32 _SetTLBEntry();
s32 SetTLBEntry(unsigned int arg0)
{
  if ((arg0 - 0xD) >= 0x23)
  {
    return -1;
  }
  if (arg0)
  {
    return _SetTLBEntry();
 } else { return _SetTLBEntry();
  }
}
