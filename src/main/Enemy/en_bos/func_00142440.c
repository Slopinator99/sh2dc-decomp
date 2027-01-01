/* CFLAGS: -O2,p */
#include "types.h"
#include "enemy_work.h"

typedef struct { void (*f[6])(s8 *); } Tbl;
extern Tbl D_002D2D30;
void func_00144D60(EnLOCAL_DATA *, s32);
f32 enGetPlayerDistance(EnLOCAL_DATA *);
void enBOSAnimeExec(EnLOCAL_DATA *);
void enBOSMoveExec(EnLOCAL_DATA *);
void func_00143D30(s8 *);
void fogSetStayPoint(void *);
void enMoveExec(EnLOCAL_DATA *);
void fogResetStayPoint(void);
void enBOSCtrlAutomatic(s8 *dp) {
    Tbl t = D_002D2D30;

    func_00144D60((EnLOCAL_DATA *)dp, 1);
    ((EnLOCAL_DATA *)dp)->p_dist = enGetPlayerDistance((EnLOCAL_DATA *)dp);
    t.f[dp[2]](dp);
    enBOSAnimeExec((EnLOCAL_DATA *)dp);
    if (dp[2] < 5) {
        enBOSMoveExec((EnLOCAL_DATA *)dp);
        func_00143D30(dp);
        fogSetStayPoint((s8 *)((EnLOCAL_DATA *)dp)->scp + 0x20);
    } else {
        enMoveExec((EnLOCAL_DATA *)dp);
        fogResetStayPoint();
    }
}
