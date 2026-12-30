/* CFLAGS: -O2,p */
/* enONICtrlSuicide (src/Enemy/en_oni.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { s8 p0[0x20]; f32 x20[4]; f32 x30; f32 x34; } Chr;
typedef struct Enemy { s8 p0[3]; s8 x3; s8 x4; s8 x5; s8 p6[6]; s16 xC; s16 xE; s32 x10; s32 x14; s8 p18[8]; Chr *x20; f32 x24; f32 x28; s8 p2C[0x14]; f32 x40[4]; s8 p50[0x4C]; f32 x9C; s8 pA0[0x20]; s8 xC0; s8 pC1[7]; struct Enemy *xC8; } Enemy;
typedef struct { f32 x0[3]; f32 xC; } Place;
extern Place D_003745C0[];
extern s32 D_011377EC;
s32 enCheckDamage(Enemy *);
void enResetDamage(Enemy *);
void func_00213A60(Enemy *, s32);
void func_00213AB0(Enemy *, s32);
void enInitPath(f32 *, f32);
void enAttackCheck(Enemy *, s32);
void enAttackStart(Enemy *);
f32 enONIGetRotSpeed(void);
void enMoveAngleToPlayer(Enemy *, f32);
void enMoveAngle(f32 *, f32);
f32 shGetDT(void);
f32 enCalcDirection(f32 *, f32 *);
f32 enGetPlayerDirection(Enemy *);
f32 enCalcAngleDifference(f32, f32);

void enONICtrlSuicide(Enemy *p) {
    f32 d;
    f32 e;
    f32 ang;
    s32 goal;
    s32 n;
    s32 diff;

    if (enCheckDamage(p)) {
        enResetDamage(p);
    }
    switch (p->x3) {
    case 0:
        func_00213A60(p, 1);
        p->x5 = 4;
        enInitPath(&p->x24, p->x20->x34);
        p->x3++;
        break;
    case 2:
        enAttackCheck(p, V2001(0x37, 0x31));
        enMoveAngleToPlayer(p, enONIGetRotSpeed());
        if (p->x14 == -1) {
            p->x3 = 0;
        }
        return;
    case 3:
    case 4:
        p->x28 = D_003745C0[p->xC0].xC;
        enMoveAngle(&p->x24, enONIGetRotSpeed());
        p->x20->x34 = p->x24;
        vuSub(p->x40, D_003745C0[p->xC0].x0, p->x20->x20);
        p->x40[3] = 0.0f;
        p->x40[1] = 0.0f;
        if (p->x20->x34 == p->x28) {
            p->x3 = 4;
            if (p->xC8->x3 == 4) {
                D_011377EC |= 8;
            }
        }
        return;
    }
    d = vuDistXZ(D_003745C0[p->xC0].x0, p->x20->x20);
    if (d < 100.0f) {
        func_00213A60(p, 2);
        p->x3 = 3;
        return;
    }
    e = vuDistXZ(D_003745C0[p->xC8->xC0].x0, p->xC8->x20->x20);
    if (d > 100.0f + e) {
        goal = 0x1388;
    } else {
        goal = 0x1000;
    }
    n = fpToInt(4096.0f * shGetDT());
    diff = goal - p->xC;
    if (diff < -n) {
        p->xC -= n;
    } else if (diff > n) {
        p->xC += n;
    } else {
        p->xC = goal;
    }
    ang = enCalcDirection(D_003745C0[p->xC0].x0, p->x20->x20);
    p->x28 = ang;
    enMoveAngle(&p->x24, enONIGetRotSpeed());
    p->x20->x34 = p->x24;
    if (enCalcAngleDifference(ang, enGetPlayerDirection(p)) < 0.17453292f && p->x9C < 1250.0f) {
        func_00213AB0(p, 3);
        enAttackStart(p);
        p->x3 = 2;
    }
}
