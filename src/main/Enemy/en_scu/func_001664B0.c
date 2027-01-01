/* CFLAGS: -O2,p */
#include "saigo_as_2001.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
/* enSCUCtrlChase (src/Enemy/en_scu.c, beta debug symbols, align) */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;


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
        dp->mlv = 8;
        dp->slv = 0;
        return;
    }
    if (dp->slv == 0) {
        func_001697E0(dp, 1);
        enInitPath(&dp->path.angle, dp->scp->rot.y);
        if (enGetMode() > 0) {
            enSetCommunication(1, 1, func_00145A10(dp), 0x78, 4000.0f);
        }
        dp->slv++;
    }
    if (dp->scp->en_first_status != 6) {
        enSetPath(dp, func_00145A10(dp), (void *)&dp->scp->pos.x);
    } else {
        dp->path.markangle = enGetPlayerDirection(dp);
    }
    enMoveAngle(&dp->path.angle, enSCUGetRotSpeed());
    dp->scp->rot.y = dp->path.angle;
    target = func_00145A10(dp);
    dp->anim_s = ftoi(4096.0f * func_00169D00(dp) * enCalcSpeedRate(&dp->scp->pos.x, dp->scp->rot.y, target));
    enSCUAutoRecovery(dp);
    see = func_001693A0(dp);
    if (see == 3 && dp->anim_loop) {
        dp->mlv = 7;
        dp->slv = 0;
    } else if (see == 0) {
        if (enCommunicateTribe(1, (void *)&dp->scp->pos.x) == 0) {
            dp->mlv = 0;
            dp->slv = 0;
        } else {
            dp->mlv = 1;
            dp->slv = 0;
        }
    } else if ((dp->sslv & 2) && dp->p_dist < 750.0f && dp->anim_loop && enGetMode() > 0) {
        dp->mlv = 3;
        dp->slv = 0;
#ifdef VERSION_2001
        asm { nop }
#endif
    }
    enSCUSoundLife(dp);
}
