/* CC: ee-gcc -O2 -G8 */
/* libcError9820: a name of ours, the original name is not known */
#include "types.h"

s32 *__errno();

s32 libcError9820(void) {
    *__errno() = 5;
    return -1;
}
