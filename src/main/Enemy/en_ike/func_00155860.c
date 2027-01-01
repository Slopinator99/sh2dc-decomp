/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
typedef struct { void (*f[11])(s8 *); } Tbl;
extern Tbl D_002D3610;
void func_00144D60(s8 *, s32);
void func_00157F30(s8 *);
void func_00147290(s8 *);
void func_00155860(s8 *dp) {
    Tbl t = D_002D3610;

    func_00144D60(dp, 1);
    t.f[M2C_FIELD(dp, s8 *, 2)](dp);
    func_00157F30(dp);
    func_00147290(dp);
}
