/* CC: ee-gcc -O2 -G8 */
/* libcLineFlush: a name of ours, the original name is not known */
#include "types.h"

s32 fflush();
short libcLineFlush(void)
{
 do { fflush(); } while (0);
}
