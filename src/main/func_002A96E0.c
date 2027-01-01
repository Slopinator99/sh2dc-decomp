/* CC: ee-gcc -O2 -G8 */
#include "types.h"

s32 *__errno();

s32 func_002A96E0(void) {
    *__errno() = 5;
    return -1;
}
