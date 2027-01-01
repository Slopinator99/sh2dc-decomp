/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
typedef struct { void (*f[6])(s8 *); } Tbl;
extern Tbl D_002D2D30;
void func_00144D60(s8 *, s32);
f32 enGetPlayerDistance(s8 *);
void enBOSAnimeExec(s8 *);
void enBOSMoveExec(s8 *);
void func_00143D30(s8 *);
void fogSetStayPoint(void *);
void enMoveExec(s8 *);
void fogResetStayPoint(void);
void enBOSCtrlAutomatic(s8 *dp) {
    Tbl t = D_002D2D30;

    func_00144D60(dp, 1);
    M2C_FIELD(dp, f32 *, 0x9C) = enGetPlayerDistance(dp);
    t.f[dp[2]](dp);
    enBOSAnimeExec(dp);
    if (dp[2] < 5) {
        enBOSMoveExec(dp);
        func_00143D30(dp);
        fogSetStayPoint(M2C_FIELD(dp, s8 **, 0x20) + 0x20);
    } else {
        enMoveExec(dp);
        fogResetStayPoint();
    }
}
