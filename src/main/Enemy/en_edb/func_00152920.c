/* CFLAGS: -O2,p */
/* enNIKCtrlMain (src/Enemy/en_edb.c, beta debug symbols, gap) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"

s32 enCheckDamage(void *);
f32 enResetDamage(void *);
void enFlagSetDisplay(void *);
void enemyClearCollisionFlag(void *);
void enMoveExec(void *);
f32 shAtan2(f32, f32);
f32 shRotVectorY(f32, void *, void *);
f32 vwGetViewPosition(void *);
f32 shGetDT(void);
typedef struct { s8 p0[0x30]; s8 x30[0x10]; } Nik;
extern Nik D_002D2FB0[];
typedef struct { s8 p0[0x20]; s8 pos[0x10]; f32 rot_x; f32 rot_y; f32 rot_z; s8 p3C[0xE4]; s8 x120[0x1C]; f32 battle_shock; } S1;
typedef struct { s8 p0[0x20]; S1 *scp; s8 p24[0x1C]; s8 x40[0x34]; f32 trx; f32 trz; s8 p7C[0x44]; s8 nik_swing[0x10]; s8 nik_acc[0x10]; } Arg0;
typedef struct { s8 p0[0x12]; s16 x12; s8 p14[0xC]; s8 x20[0x10]; } S3;
void enNIKCtrlMain(Arg0 *arg0) {
    VuVec sp20;
    f32 temp_f0;
    f32 temp_f0_2;

    if (enCheckDamage(arg0) != 0) {
        vuNormalize(sp20, (s8 *)arg0->scp->x120);
        vuScale(sp20, sp20, arg0->scp->battle_shock);
        sp20[1] = 0.0f;
        vuAdd((s8 *)arg0->nik_acc, (s8 *)arg0->nik_acc, sp20);
        enResetDamage(arg0);
    }
    vuScale(sp20, (s8 *)arg0->nik_swing, 2.0f * shGetDT());
    vuSub((s8 *)arg0->nik_acc, (s8 *)arg0->nik_acc, sp20);
    vuScale((s8 *)arg0->nik_acc, (s8 *)arg0->nik_acc, 1.0f - (3.0f * shGetDT()));
    vuAdd((s8 *)arg0->nik_swing, (s8 *)arg0->nik_swing, (s8 *)arg0->nik_acc);
    shRotVectorY(-arg0->scp->rot_y, sp20, (s8 *)arg0->nik_swing);
    temp_f0 = shAtan2(2000.0f, sp20[2]);
    arg0->trx = temp_f0;
    arg0->scp->rot_x = temp_f0;
    temp_f0_2 = shAtan2(2000.0f, -sp20[0]);
    arg0->trz = temp_f0_2;
    arg0->scp->rot_z = temp_f0_2;
    vuSub((s8 *)arg0->x40, D_002D2FB0[((S3 *)arg0->scp)->x12].x30, (s8 *)arg0->scp->pos);
    enMoveExec(arg0);
    vwGetViewPosition(sp20);
    if (vuDistXZ(sp20, (s8 *)arg0->scp->pos) < 300.0f) {
        enemyClearCollisionFlag(arg0);
        return;
    }
    enFlagSetDisplay(arg0);
}
