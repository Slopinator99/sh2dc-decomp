/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
typedef struct { void (*f[11])(s8 *); } Tbl;
extern Tbl D_002D3610;
void func_00144D60(s8 *, s32);
void enIKEAnimeExec(s8 *);
void enMoveExec(s8 *);
void enIKECtrlAutomatic(s8 *dp) {
    Tbl t = D_002D3610;

    func_00144D60(dp, 1);
    t.f[M2C_FIELD(dp, s8 *, 2)](dp);
    enIKEAnimeExec(dp);
    enMoveExec(dp);
}
