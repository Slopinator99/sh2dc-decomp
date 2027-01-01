/* CC: ee-gcc -O2 -G0 */
#include "types.h"

/* newlib bzero */
void bzero(void *b, u32 length)
{
  char *ptr = (char *) b;

  while (length--)
    *ptr++ = 0;
}
