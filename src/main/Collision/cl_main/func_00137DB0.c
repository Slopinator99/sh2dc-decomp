/* CFLAGS: -O2,p */
/* RODATA: 0x3C1FD0 */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { u16 u0, u2; s32 u4, p8[2]; f32 a[4], b[4], c[4], d[4]; } Que; typedef struct { s8 p0[0x10]; s16 kind; } Obj; typedef struct { s32 type, p[3]; Obj *obj; s32 q[11]; } Hit;
extern Que D_004C3500[]; extern s32 D_004C34F0, D_004C4900;
void clCheckHitSwordWeapon(Hit *, s32, f32 *, f32 *, f32 *, f32 *); void clCheckHitGunWeapon(Hit *, s32, f32 *, f32 *); void clSetOneBattleResult(Que *, Hit *, f32 *); void clCheckHitSwordWeaponThrust(s32, f32 *, f32 *, f32 *, f32 *); void clCheckHitGunWeaponThrust(s32, f32 *, f32 *); void clSetThrustBattleResult(Que *, f32 *); void clModifiedBattleData(void);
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
    Hit vres;
    f32 dirc[4];
    s32 i;

    D_004C34F0 = 0;
    for (i = 0; i < D_004C4900; i++) {
        switch (D_004C3500[i].u0) {
        case 2:
            { s32 u = D_004C3500[i].u4; clCheckHitSwordWeapon(&vres, u, D_004C3500[i].a, D_004C3500[i].b, D_004C3500[i].c, D_004C3500[i].d); }
            if (vres.type != 0) {
                { f32 *d = dirc; f32 *a = D_004C3500[i].d; f32 *b = D_004C3500[i].b; vsub(d, a, b); }
                clSetOneBattleResult(&D_004C3500[i], &vres, dirc);
            }
            break;
        case 3:
        case 4:
            { s32 u = D_004C3500[i].u4; clCheckHitGunWeapon(&vres, u, D_004C3500[i].a, D_004C3500[i].b); }
            if (vres.type != 0) {
                { f32 *d = dirc; f32 *a = D_004C3500[i].b; f32 *b = D_004C3500[i].a; vsub(d, a, b); }
                clSetOneBattleResult(&D_004C3500[i], &vres, dirc);
            }
            break;
        case 5:
        case 6:
            { s32 u = D_004C3500[i].u4; clCheckHitGunWeapon(&vres, u, D_004C3500[i].a, D_004C3500[i].b); }
            if (vres.type != 3 || vres.obj->kind == 0x100 || vres.obj->kind == 0x101) {
                if (vres.type != 0) {
                { f32 *d = dirc; f32 *a = D_004C3500[i].b; f32 *b = D_004C3500[i].a; vsub(d, a, b); }
                clSetOneBattleResult(&D_004C3500[i], &vres, dirc);
                }
            }
            break;
        case 1:
            { s32 u = D_004C3500[i].u4; clCheckHitSwordWeaponThrust(u, D_004C3500[i].a, D_004C3500[i].b, D_004C3500[i].c, D_004C3500[i].d); }
            { f32 *d = dirc; f32 *a = D_004C3500[i].d; f32 *b = D_004C3500[i].b; vsub(d, a, b); }
            clSetThrustBattleResult(&D_004C3500[i], dirc);
            break;
        case 7:
            { s32 u = D_004C3500[i].u4; clCheckHitGunWeaponThrust(u, D_004C3500[i].a, D_004C3500[i].b); }
            { f32 *d = dirc; f32 *a = D_004C3500[i].b; f32 *b = D_004C3500[i].a; vsub(d, a, b); }
            clSetThrustBattleResult(&D_004C3500[i], dirc);
            break;
        }
    }
    clModifiedBattleData();
}
