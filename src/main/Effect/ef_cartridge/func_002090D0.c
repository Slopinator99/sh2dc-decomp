/* CFLAGS: -O2,p */
/* efCartridgeDischargeDisp (src/Effect/ef_cartridge.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { s8 p0[8]; s32 x8; s8 pC[4]; f32 x10[4]; } HitObj;
typedef struct { s32 x0; s8 p4[0xC]; f32 x10[4]; f32 x20[4]; HitObj *x30; } __attribute__((aligned(16))) ClHit;
typedef struct { s8 p0[0xC]; s32 xC; s8 p10[0x30]; f32 x40[4]; f32 x50[4]; f32 x60[4]; f32 x70[4]; s32 x80; s32 x84; s32 x88; } Cartridge;
f32 shGetDT(void);
f32 shAtanV(f32 *);
void shRotMatrixY(void *, void *, f32);
void SeCallPos(s32, f32 *, s32, f32);
void clCheckHitEyesOnlyFloorThru(ClHit *, s32, f32 *, f32 *);
void clCheckHitEyesOnlyWall(ClHit *, f32 *, f32 *);
void efCartridgeDrawCart(f32 *);
static inline f32 lengthXZ(void *a_) {
    register void *a = a_;
    register f32 r;
    asm {
        lwc1 r, 0(a)
        mula.s r, r
        lwc1 r, 8(a)
        madd.s r, r, r
        sqrt.s r, r
    }
    return r;
}

void efCartridgeDischargeDisp(Cartridge *p) {
    VuVec t;
    VuVec prev;
    ClHit hit;

    if (p->x88 == 1) {
        vuCopy(prev, p->x40);
        vuScale(t, p->x50, shGetDT());
        vuAdd(p->x40, p->x40, t);
        p->x50[1] += 10.0f / shGetDT();
        vuScale(t, p->x70, shGetDT());
        vuAdd(p->x60, p->x60, t);
        clCheckHitEyesOnlyFloorThru(&hit, 0, prev, p->x40);
        if (hit.x0 == 1) {
            if (fpAbs(p->x50[1]) > 750.0f) {
                vuCopy(p->x40, hit.x10);
                p->x50[1] *= -0.3f;
                p->x50[0] *= 0.3f;
                p->x50[2] *= 0.3f;
                switch (hit.x30->x8) {
                case 0:
                case 1:
                case 5:
                case 7:
                case 10:
                    SeCallPos(0x2B23, hit.x10, 0, 1.0f);
                    break;
                case 6:
                    break;
                }
            } else {
                vuZero(p->x50);
                vuZero(p->x70);
                p->x60[0] = 0.0f;
                p->x60[2] = 0.0f;
                p->x88 = 0;
            }
        }
        clCheckHitEyesOnlyWall(&hit, prev, p->x40);
        if (hit.x0 == 1) {
            VuVec n;

            vuNormalize(n, hit.x20);
            if (n[1] <= -0.5f) {
                if (fpAbs(p->x50[1]) > 750.0f) {
                    vuCopy(p->x40, hit.x10);
                    p->x50[1] *= -0.3f;
                    p->x50[0] *= 0.3f;
                    p->x50[2] *= 0.3f;
                    SeCallPos(0x2B23, hit.x10, 0, 1.0f);
                } else {
                    vuZero(p->x50);
                    vuZero(p->x70);
                    p->x60[0] = 0.0f;
                    p->x60[2] = 0.0f;
                    p->x88 = 0;
                }
            } else {
                VuVec v;
                float m[4][4] __attribute__((aligned(16)));
                f32 ang;

                vuZero(v);
                ang = shAtanV(hit.x20);
                v[2] = lengthXZ(p->x50);
                vuUnitMatrix(m);
                shRotMatrixY(m, m, ang);
                vuApplyMatrix(v, m, v);
                p->x50[0] = v[0];
                p->x50[2] = v[2];
                vuCopy(p->x40, hit.x10);
            }
        } else if (hit.x0 == 2) {
            VuVec v;
            float m[4][4] __attribute__((aligned(16)));
            f32 ang;
            HitObj *o = hit.x30;

            vuSub(v, hit.x10, o->x10);
            ang = shAtanV(v);
            v[2] = lengthXZ(p->x50);
            vuUnitMatrix(m);
            shRotMatrixY(m, m, ang);
            vuApplyMatrix(v, m, v);
            p->x50[0] = v[0];
            p->x50[2] = v[2];
            SeCallPos(0x2B23, hit.x10, 0, 1.0f);
        }
    }
    p->x84--;
    if (p->x84 <= 0) {
        p->xC++;
    }
    efCartridgeDrawCart(p->x40);
}
