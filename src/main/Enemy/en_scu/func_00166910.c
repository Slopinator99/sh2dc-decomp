/* CFLAGS: -O2,p */
/* enSCUCtrlAmbush (src/Enemy/en_scu.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { s8 p0[0x20]; f32 x20[4]; f32 x30; f32 x34; } Chr;
typedef struct { f32 x0; f32 x4; f32 x8; f32 xC; f32 x10; f32 x14; f32 x18; } Area;
typedef struct { s8 p0[2]; s8 x2; s8 x3; s8 x4; s8 p5[5]; u8 xA; s8 xB; s16 xC; s8 pE[6]; s32 x14; s8 p18[8]; Chr *x20; f32 x24; f32 x28; s8 p2C[0xB4]; Area *xE0; } Enemy;
s32 enCheckDamage(Enemy *);
void func_001697E0(Enemy *, s32);
void func_001698E0(Enemy *, s32);
void func_00169D00(Enemy *);
s32 func_001693A0(Enemy *);
void enInitPath(f32 *, f32);
s32 enSetPath(Enemy *, f32 *, f32 *);
f32 enCalcAngleDifference(f32, f32);
f32 enSCUGetRotSpeed(void);
void enMoveAngle(f32 *, f32);
f32 shAngleRegulate(f32);
f32 enGetPlayerDirection(Enemy *);
f32 *func_00145A10(Enemy *);
void enAddHP(Enemy *, f32);
void enSCUAutoRecovery(Enemy *);

void enSCUCtrlAmbush(Enemy *p) {
    VuVec v;
    f32 *q;
    Area *w;
    f32 d;
    s16 x;
    s16 z;
    s32 n;

    w = p->xE0;
    if (enCheckDamage(p)) {
        p->x2 = 8;
        p->x3 = 0;
        return;
    }
    switch (p->x3) {
    case 0:
        func_001697E0(p, 1);
        enInitPath(&p->x24, p->x20->x34);
        p->x3++;
        break;
    case 1:
    case 2:
        v[0] = w->x10;
        v[2] = w->x14;
        v[1] = p->x20->x20[1];
        q = p->x20->x20;
        enSetPath(p, v, q);
        if (p->x4 & 2) {
            if (p->x3 == 1 && enCalcAngleDifference(p->x28, p->x20->x34) > 1.5707964f) {
                enInitPath(&p->x24, 3.1415927f + p->x20->x34);
                p->x3 = 2;
                return;
            }
            if (p->x3 == 2 && enCalcAngleDifference(p->x28, p->x20->x34) < 1.5707964f) {
                enInitPath(&p->x24, p->x20->x34);
                p->x3 = 1;
                return;
            }
        }
        enMoveAngle(&p->x24, enSCUGetRotSpeed());
        d = p->x24;
        if (p->x3 == 1) {
            p->x20->x34 = d;
        } else {
            p->x20->x34 = shAngleRegulate(3.1415927f + d);
        }
        func_00169D00(p);
        if (p->x3 == 2) {
            p->xC = -p->xC;
        }
        d = vuDistXZ(v, p->x20->x20);
        if (d < 50.0f) {
            func_001697E0(p, 2);
            vuCopyXYZN(p->x20->x20, v);
            enInitPath(&p->x24, p->x20->x34);
            p->x3 = 3;
        } else if (d > 1250.0f) {
            p->x2 = 0;
            p->x3 = 0;
        }
        break;
    case 3:
        p->x28 = shAngleRegulate(w->x18 + 0.5f * shAngleRegulate(enGetPlayerDirection(p) - w->x18));
        enMoveAngle(&p->x24, enSCUGetRotSpeed());
        p->x20->x34 = p->x24;
        vuScale(v, func_00145A10(p), 0.02f);
        x = fpToInt(v[0]);
        z = fpToInt(v[2]);
        if (x < w->x0 || z < w->x4 || x > w->x8 || z > w->xC) {
            p->x2 = 0;
            p->x3 = 0;
            return;
        }
        if (p->x14 == -1) {
            func_001698E0(p, 2);
            enAddHP(p, 10.0f);
            p->xA++;
        }
        break;
    }
    enSCUAutoRecovery(p);
    n = func_001693A0(p);
    if (n == 3 && p->xA != 0) {
        p->x2 = 7;
        p->x3 = 0;
        return;
    }
    if (n != 0 && p->x3 <= 2) {
        p->x2 = 2;
        p->x3 = 0;
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
        asm { nop }
#endif
    }
}
