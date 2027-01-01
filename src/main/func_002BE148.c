/* CC: ee-gcc -O2 -G8 */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_002BDF50(f32);
s32 func_002BDFF8(f32, s32, s32);
s32 func_002BE0A0(f32, s32, s32);

void func_002BE148(s32 arg0, s32 arg1, void *arg2) {
    func_002BDF50(M2C_FIELD(arg2, f32 *, 8));
    func_002BE0A0(M2C_FIELD(arg2, f32 *, 4), arg0, arg0);
    func_002BDFF8(M2C_FIELD(arg2, f32 *, 0), arg0, arg0);
}
