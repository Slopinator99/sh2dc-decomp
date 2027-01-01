/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
s32 enCheckDamage(EnLOCAL_DATA *); s32 func_001515F0(EnLOCAL_DATA *); s32 enGetMode(void); void enSetTimer(EnLOCAL_DATA *, s32); s32 enReduceTimer(EnLOCAL_DATA *); void enAttackStart(EnLOCAL_DATA *); void enInitPath(f32 *, f32); f32 *func_00145A10(EnLOCAL_DATA *); f32 enGetPlayerDirection(EnLOCAL_DATA *); s32 enGetPlayerWeapon(); f32 enGetPlayerAngle(EnLOCAL_DATA *); s32 enCheckPlayerCondition(EnLOCAL_DATA *); f32 shAngleRegulate(f32); f32 enCalcDirection(f32 *, f32 *); f32 enCalcAngleDifference(f32, f32); void enMoveAngle(f32 *, f32); void shSinCosV_Scale(f32 *, f32, f32); void enMoveAngleToPlayer(EnLOCAL_DATA *, f32); void enAttackCheck(EnLOCAL_DATA *, u8); void enSetNewSize(EnLOCAL_DATA *, f32, f32, f32, f32); void enFlagSetCritical(EnLOCAL_DATA *); void enFlagResetCritical(EnLOCAL_DATA *); s32 enSetPath(EnLOCAL_DATA *, f32 *, f32 *);
void func_00151C90(EnLOCAL_DATA *, s32); void func_00151CE0(EnLOCAL_DATA *, s32); s32 enEDBGetNearMeat(EnLOCAL_DATA *); s32 enEDBCheckArriveCorner(EnLOCAL_DATA *); s32 enEDBCheckMark(EnLOCAL_DATA *, s32); void enEDBSetMark(EnLOCAL_DATA *, s32); s32 func_00151A60(EnLOCAL_DATA *, f32); void enEDBGetSpeed(EnLOCAL_DATA *); void enEDBGetHoldSpeed(EnLOCAL_DATA *); f32 enEDBGetAimingSpeed(); f32 enEDBGetRunSpeed(EnLOCAL_DATA *); void enEDBAddAfford(EnLOCAL_DATA *); f32 enCheckPath(EnLOCAL_DATA *, f32 *, f32 *); void enEDBAutoRecovery(EnLOCAL_DATA *); s32 enEDBGetDefAfford(void); s32 enEDBGetPunchLimit(void); s32 func_00151C50(EnLOCAL_DATA *);
#define SPOS ((f32 *)((s32)dp->scp + 0x20))
#define ST(a, s) dp->act = a; dp->sub = s;
#define XDC (dp->pA0[0x3C])
#define XE0 (*(s8 *)&dp->comm)
#define XE1 (((s8 *)&dp->comm)[1])
#define XE2 (((s8 *)&dp->comm)[2])
#define XE3 (((s8 *)&dp->comm)[3])
#define XE4 (dp->pE4[0])
#define XA8 (*(s32 *)&dp->pA0[8])
#define X40 ((f32 *)&dp->p2C[0x14])
#define SPD(v) { f32 a = v; f32 b = 850.0f; f32 c = 750.0f; f32 d = c; enSetNewSize(dp, a, b, c, d); }
#define TURN shAngleRegulate(enGetPlayerDirection(dp) - dp->scp->ry)
extern s32 D_0058B334; extern EnLOCAL_DATA D_00588F10; void *CharaWorkCreate(s32, s32, f32 *, f32 *, s32); void enDeleteCharacter(EnLOCAL_DATA *);
#define F(p, o) (*(f32 *)((s32)(p) + o))
static inline void cpv(register void *d, register void *s) {
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
}
void enTY2CheckCreateCharacter(EnLOCAL_DATA *dp) {
    EnLOCAL_DATA *tp;
    s32 i;
    void *scp;

    if (D_0058B334 >= 12) {
        tp = &D_00588F10;
        for (i = 0; i < 32; i++) {
            if (tp->kind == 3) {
                F(tp->scp, 0x138) = F(dp->scp, 0x138);
                *(u16 *)((s32)tp->scp + 0x130) = *(u16 *)((s32)dp->scp + 0x130);
                F(tp->scp, 0x13C) = F(dp->scp, 0x13C);
                cpv((s8 *)tp->scp + 0x120, (s8 *)dp->scp + 0x120);
                break;
            }
        }
    } else {
        {
            f32 * h2 = SPOS;
            f32 * h3 = (f32 *)((s32)dp->scp + 0x30);
            s32 h4 = *(s32 *)((s32)dp->scp + 0x100);
            scp = CharaWorkCreate(0x202, -1, h2, h3, h4);
        }
        if (scp) {
            tp = *(EnLOCAL_DATA **)((s32)scp + 0x1E4);
            tp->mlv = 7;
            switch (tp->sslv) {
            case 1:
            case 3:
            case 4:
                tp->slv = -1;
                break;
            }
            enDeleteCharacter(dp);
        }
    }
}
