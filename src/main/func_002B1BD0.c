/* CC: ee-gcc -O2 -G0 */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_002B1BC0(s32 *);
s32 func_002B1C10(s32, s32);
extern s32 D_003B18A8;
extern s32 func_002B1B88;

s32 func_002B1BD0(void) {
    func_002B1C10(M2C_FIELD(&D_003B18A8, s32 *, 0), M2C_FIELD(&D_003B18A8, s32 *, 4));
    return func_002B1BC0(&func_002B1B88) - 0x20C;
}
