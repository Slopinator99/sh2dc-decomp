/* CC: ee-gcc -O2 -G8 */
/* libcError96E0: a name of ours, the original name is not known */
#include "types.h"

s32 *__errno();

s32 libcError96E0(void) {
    *__errno() = 5;
    return -1;
}
