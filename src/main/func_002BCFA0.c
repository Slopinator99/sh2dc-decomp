/* CC: ee-gcc -O2 -G0 */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_002BCF00();
extern s32 D_003B22E0;

s32 func_002BCFA0(void) {
    if (M2C_FIELD(&D_003B22E0, s8 *, 0) == 0) {
        func_002BCF00();
    }
    return M2C_FIELD(&D_003B22E0, s8 *, 4) == 0x54;
}
