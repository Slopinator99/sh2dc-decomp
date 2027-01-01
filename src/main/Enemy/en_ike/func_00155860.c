/* CFLAGS: -O2,p */
#include "types.h"
#include "enemy_work.h"

typedef struct { void (*f[11])(s8 *); } Tbl;
extern Tbl D_002D3610;
void func_00144D60(s8 *, s32);
void enIKEAnimeExec(EnLOCAL_DATA *);
void enMoveExec(EnLOCAL_DATA *);
void enIKECtrlAutomatic(EnLOCAL_DATA *dp) {
    Tbl t = D_002D3610;

    func_00144D60((s8 *)dp, 1);
    t.f[dp->mlv]((s8 *)dp);
    enIKEAnimeExec(dp);
    enMoveExec(dp);
}
