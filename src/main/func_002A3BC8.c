/* CC: ee-gcc -O2 -G8 */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_002C0F50(s64, s64);

s32 func_002A3BC8(void *arg0) {
    s64 temp_a0;

    temp_a0 = M2C_FIELD(arg0, s64 *, 8);
    func_002C0F50(temp_a0, temp_a0);
    return 0;
}
