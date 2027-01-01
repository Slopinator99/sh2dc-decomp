/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
typedef struct { __int128 v; } Q16;
extern Q16 D_002D2470;
void func_001001F0(s32, void *);
void func_00102ED0(void *);
void func_0011EAD0(s8 *, Q16 *);
void func_00120590(s8 *p, s8 *it) {
    Q16 t = D_002D2470;
    s32 x;

    x = M2C_FIELD(p, s32 *, 0x280);
    func_001001F0(x, it + 0x10);
    M2C_FIELD(p, f32 *, 0x300) = M2C_FIELD(it, f32 *, 4);
    func_00102ED0(p + 0x280);
    func_0011EAD0(p, &t);
}
