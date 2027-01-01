/* CFLAGS: -O2,p */
/* RODATA: 0x3C1FD0 */
#include "types.h"
#include "sh2_types.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
extern _CL_BATTLE_QUE D_004C3500[]; extern s32 D_004C34F0, D_004C4900;
void clCheckHitSwordWeapon(_CL_VHIT_RESULT *, s32, f32 *, f32 *, f32 *, f32 *); void clCheckHitGunWeapon(_CL_VHIT_RESULT *, s32, f32 *, f32 *); void clSetOneBattleResult(_CL_BATTLE_QUE *, _CL_VHIT_RESULT *, f32 *); void clCheckHitSwordWeaponThrust(s32, f32 *, f32 *, f32 *, f32 *); void clCheckHitGunWeaponThrust(s32, f32 *, f32 *); void clSetThrustBattleResult(_CL_BATTLE_QUE *, f32 *); void clModifiedBattleData(void);
static inline void vsub(register f32 *d, register f32 *a, register f32 *b) {
    asm {
        .set noreorder
        lqc2 vf4, 0(a)
        lqc2 vf5, 0(b)
        vsub.xyzw vf4, vf4, vf5
        sqc2 vf4, 0(d)
        .set reorder
    }
}
void clBattleCheckExec(void) {
    _CL_VHIT_RESULT vres;
    f32 dirc[4];
    s32 i;

    D_004C34F0 = 0;
    for (i = 0; i < D_004C4900; i++) {
        switch (D_004C3500[i].kind) {
        case 2:
            { s32 u = (s32)D_004C3500[i].sc; clCheckHitSwordWeapon(&vres, u, D_004C3500[i].svs, D_004C3500[i].sve, D_004C3500[i].evs, D_004C3500[i].eve); }
            if (vres.kind != 0) {
                { f32 *d = dirc; f32 *a = D_004C3500[i].eve; f32 *b = D_004C3500[i].sve; vsub(d, a, b); }
                clSetOneBattleResult(&D_004C3500[i], &vres, dirc);
            }
            break;
        case 3:
        case 4:
            { s32 u = (s32)D_004C3500[i].sc; clCheckHitGunWeapon(&vres, u, D_004C3500[i].svs, D_004C3500[i].sve); }
            if (vres.kind != 0) {
                { f32 *d = dirc; f32 *a = D_004C3500[i].sve; f32 *b = D_004C3500[i].svs; vsub(d, a, b); }
                clSetOneBattleResult(&D_004C3500[i], &vres, dirc);
            }
            break;
        case 5:
        case 6:
            { s32 u = (s32)D_004C3500[i].sc; clCheckHitGunWeapon(&vres, u, D_004C3500[i].svs, D_004C3500[i].sve); }
            if (vres.kind != 3 || vres.hobj.chara.sc->kind == 0x100 || vres.hobj.chara.sc->kind == 0x101) {
                if (vres.kind != 0) {
                { f32 *d = dirc; f32 *a = D_004C3500[i].sve; f32 *b = D_004C3500[i].svs; vsub(d, a, b); }
                clSetOneBattleResult(&D_004C3500[i], &vres, dirc);
                }
            }
            break;
        case 1:
            { s32 u = (s32)D_004C3500[i].sc; clCheckHitSwordWeaponThrust(u, D_004C3500[i].svs, D_004C3500[i].sve, D_004C3500[i].evs, D_004C3500[i].eve); }
            { f32 *d = dirc; f32 *a = D_004C3500[i].eve; f32 *b = D_004C3500[i].sve; vsub(d, a, b); }
            clSetThrustBattleResult(&D_004C3500[i], dirc);
            break;
        case 7:
            { s32 u = (s32)D_004C3500[i].sc; clCheckHitGunWeaponThrust(u, D_004C3500[i].svs, D_004C3500[i].sve); }
            { f32 *d = dirc; f32 *a = D_004C3500[i].sve; f32 *b = D_004C3500[i].svs; vsub(d, a, b); }
            clSetThrustBattleResult(&D_004C3500[i], dirc);
            break;
        }
    }
    clModifiedBattleData();
}
