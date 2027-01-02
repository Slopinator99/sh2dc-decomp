/* CC: ee-gcc -O2 -G0 */
/* bzero (newlib): named after the public library source */
#include "types.h"

/* newlib bzero */
void bzero(void *b, u32 length)
{
  char *ptr = (char *) b;

  while (length--)
    *ptr++ = 0;
}
