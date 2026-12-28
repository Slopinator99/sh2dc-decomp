/* CFLAGS: -O2,p */
#include "saigo_as_2001.h"
#include "version.h"
/* enSCUCtrlChase (src/Enemy/en_scu.c, beta debug symbols, align) */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

typedef struct {
    s8 pad0[0x20];
    f32 pos[4];
    s8 pad30[4];
    f32 rot_y;
    s8 pad38[0xC8];
    s32 x100;
} SubCharacter;
typedef struct {
    s8 x0[2];
    s8 state;
    s8 step;
    s8 x4;
    s8 pad5[5];
    u8 xA;
    s8 padB;
    s16 xC;
    s8 padE[0x12];
    SubCharacter *scp;
    f32 angle;
    f32 x28;
    s8 pad2C[0x70];
    f32 dist;
} EnLOCAL_DATA;

static inline s32 ftoi(register f32 x) {
    register s32 r;

    asm {
        ASM_NOREORDER
        cvt.w.s x, x
        mfc1 r, x
        ASM_REORDER
    }
    return r;
}

s32 enCheckDamage();
void func_001697E0(EnLOCAL_DATA *, s32);
void enInitPath(f32 *, f32);
s32 enGetMode(void);
f32 *func_00145A10(EnLOCAL_DATA *);
void enSetCommunication(s32, s32, f32 *, s32, f32);
void enSetPath(EnLOCAL_DATA *, f32 *, void *);
f32 enGetPlayerDirection(EnLOCAL_DATA *);
f32 enSCUGetRotSpeed(void);
void enMoveAngle(f32 *, f32);
f32 enCalcSpeedRate(f32 *, f32, f32 *);
f32 func_00169D00(EnLOCAL_DATA *);
void enSCUAutoRecovery(EnLOCAL_DATA *);
s32 func_001693A0(EnLOCAL_DATA *);
s32 enCommunicateTribe(s32, f32 *);
void enSCUSoundLife(EnLOCAL_DATA *);

void enSCUCtrlChase(EnLOCAL_DATA *dp) {
    f32 *target;
    s32 see;

    if (enCheckDamage()) {
        dp->state = 8;
        dp->step = 0;
        return;
    }
    if (dp->step == 0) {
        func_001697E0(dp, 1);
        enInitPath(&dp->angle, dp->scp->rot_y);
        if (enGetMode() > 0) {
            enSetCommunication(1, 1, func_00145A10(dp), 0x78, 4000.0f);
        }
        dp->step++;
    }
    if (dp->scp->x100 != 6) {
        enSetPath(dp, func_00145A10(dp), (void *)dp->scp->pos);
    } else {
        dp->x28 = enGetPlayerDirection(dp);
    }
    enMoveAngle(&dp->angle, enSCUGetRotSpeed());
    dp->scp->rot_y = dp->angle;
    target = func_00145A10(dp);
    dp->xC = ftoi(4096.0f * func_00169D00(dp) * enCalcSpeedRate(dp->scp->pos, dp->scp->rot_y, target));
    enSCUAutoRecovery(dp);
    see = func_001693A0(dp);
    if (see == 3 && dp->xA) {
        dp->state = 7;
        dp->step = 0;
    } else if (see == 0) {
        if (enCommunicateTribe(1, (void *)dp->scp->pos) == 0) {
            dp->state = 0;
            dp->step = 0;
        } else {
            dp->state = 1;
            dp->step = 0;
        }
    } else if ((dp->x4 & 2) && dp->dist < 750.0f && dp->xA && enGetMode() > 0) {
        dp->state = 3;
        dp->step = 0;
#ifdef VERSION_2001
        asm { nop }
#endif
    }
    enSCUSoundLife(dp);
}
