/* CFLAGS: -O2,p */
#include "types.h"
#include "enemy_work.h"

typedef struct { void (*f[10])(EnLOCAL_DATA *); } Tbl;
extern Tbl D_002D3350;
void func_00144D60(EnLOCAL_DATA *, s32);
f32 func_00206960();
void func_00151D20(EnLOCAL_DATA *);
void func_00147290(EnLOCAL_DATA *);
void func_0014D940(EnLOCAL_DATA *dp) {
    Tbl t = D_002D3350;

    func_00144D60(dp, 1);
    t.f[dp->mlv](dp);
    dp->u.edb.speed += (f32)(0.5 * func_00206960());
    if (dp->u.edb.speed > 1.0f) {
        dp->u.edb.speed = 1.0f;
    }
    func_00151D20(dp);
    func_00147290(dp);
}
