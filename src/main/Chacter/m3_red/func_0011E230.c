/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
typedef struct { s8 pad[12]; } Ent;
extern Ent D_003C0E20[];
s16 func_0011ED50(s8 *);
s32 func_0011ECD0(s8 *);
void func_001202F0(s8 *, s32, s8, Ent *, s32);
s32 func_0011E230(s8 *dp, s32 anim, s32 mode) {
    s8 *p;

    if (func_0011ED50(dp) == 0x208) {
        p = (s8 *)D_003C0E20 + (anim - 0x14B4) * 12;
        func_001202F0(dp, 0, (M2C_FIELD(dp, s32 *, 0x14) == 0 || (M2C_FIELD(dp, s32 *, 4) & 0x40000)) ? 0 : (mode == 1 ? 4 : 2), (Ent *)p, func_0011ECD0(dp));
        return 0;
    }
    return -1;
}
