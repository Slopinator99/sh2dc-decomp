/* CFLAGS: -O2,p */
/* efCartridgeDischargeDisp (src/Effect/ef_cartridge.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"

typedef struct { s8 p0[8]; s32 x8; s8 pC[4]; f32 x10[4]; } HitObj;
typedef struct { s32 kind; s8 p4[0xC]; f32 hobj_wall_cp[4]; f32 hobj_wall_nl[4]; HitObj *hobj_wall_pd; } __attribute__((aligned(16))) ClHit;
typedef struct { s8 p0[0xC]; s32 exe_mode; s8 p10[0x30]; f32 data_rot[4]; f32 data_vrot[4]; f32 x60[4]; f32 data_refsurf[4]; s32 x80; s32 x84; s32 x88; } Cartridge;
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
        vuCopy(prev, p->data_rot);
        vuScale(t, p->data_vrot, shGetDT());
        vuAdd(p->data_rot, p->data_rot, t);
        p->data_vrot[1] += 10.0f / shGetDT();
        vuScale(t, p->data_refsurf, shGetDT());
        vuAdd(p->x60, p->x60, t);
        clCheckHitEyesOnlyFloorThru(&hit, 0, prev, p->data_rot);
        if (hit.kind == 1) {
            if (fpAbs(p->data_vrot[1]) > 750.0f) {
                vuCopy(p->data_rot, hit.hobj_wall_cp);
                p->data_vrot[1] *= -0.3f;
                p->data_vrot[0] *= 0.3f;
                p->data_vrot[2] *= 0.3f;
                switch (hit.hobj_wall_pd->x8) {
                case 0:
                case 1:
                case 5:
                case 7:
                case 10:
                    SeCallPos(0x2B23, hit.hobj_wall_cp, 0, 1.0f);
                    break;
                case 6:
                    break;
                }
            } else {
                vuZero(p->data_vrot);
                vuZero(p->data_refsurf);
                p->x60[0] = 0.0f;
                p->x60[2] = 0.0f;
                p->x88 = 0;
            }
        }
        clCheckHitEyesOnlyWall(&hit, prev, p->data_rot);
        if (hit.kind == 1) {
            VuVec n;

            vuNormalize(n, hit.hobj_wall_nl);
            if (n[1] <= -0.5f) {
                if (fpAbs(p->data_vrot[1]) > 750.0f) {
                    vuCopy(p->data_rot, hit.hobj_wall_cp);
                    p->data_vrot[1] *= -0.3f;
                    p->data_vrot[0] *= 0.3f;
                    p->data_vrot[2] *= 0.3f;
                    SeCallPos(0x2B23, hit.hobj_wall_cp, 0, 1.0f);
                } else {
                    vuZero(p->data_vrot);
                    vuZero(p->data_refsurf);
                    p->x60[0] = 0.0f;
                    p->x60[2] = 0.0f;
                    p->x88 = 0;
                }
            } else {
                VuVec v;
                float m[4][4] __attribute__((aligned(16)));
                f32 ang;

                vuZero(v);
                ang = shAtanV(hit.hobj_wall_nl);
                v[2] = lengthXZ(p->data_vrot);
                vuUnitMatrix(m);
                shRotMatrixY(m, m, ang);
                vuApplyMatrix(v, m, v);
                p->data_vrot[0] = v[0];
                p->data_vrot[2] = v[2];
                vuCopy(p->data_rot, hit.hobj_wall_cp);
            }
        } else if (hit.kind == 2) {
            VuVec v;
            float m[4][4] __attribute__((aligned(16)));
            f32 ang;
            HitObj *o = hit.hobj_wall_pd;

            vuSub(v, hit.hobj_wall_cp, o->x10);
            ang = shAtanV(v);
            v[2] = lengthXZ(p->data_vrot);
            vuUnitMatrix(m);
            shRotMatrixY(m, m, ang);
            vuApplyMatrix(v, m, v);
            p->data_vrot[0] = v[0];
            p->data_vrot[2] = v[2];
            SeCallPos(0x2B23, hit.hobj_wall_cp, 0, 1.0f);
        }
    }
    p->x84--;
    if (p->x84 <= 0) {
        p->exe_mode++;
    }
    efCartridgeDrawCart(p->data_rot);
}
