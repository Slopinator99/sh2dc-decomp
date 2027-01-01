/* CFLAGS: -O2,p */
/* clMakeWallHitCollectVector (src/Collision/cl_main.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
typedef struct {
    s8 p0[4];
    s32 x4;
    s8 p8[0x18];
    f32 x20[4];
    s8 p30[0xB0];
    f32 xE0[4];
    s8 pF0[0x14];
    s32 x104; /* frames left with a limited push */
    s8 p108[0x68];
    s32 x170;
} Obj;
typedef struct {
    s32 kind; /* 1 and 2 wall, 3 column, -1 dropped, -2 opposite walls */
    s8 p4[0xC];
    f32 push[4];
    s32 x20;
    s8 p24[0xC];
    f32 plane[4];
    f32 angle;
    s8 p44[0xC];
} WallHit;

extern WallHit D_004C5EC0[];
void clAddWallCollectVector(f32 *, f32 *, s32 *);
void clCalcPlaneEquation(s32, f32 *);
s32 func_002C1058(s32);
s32 func_002C1DF0(f32);
f32 shAngleRegulate(f32);
f32 shAtan2(f32, f32);
f32 shGetFPS(void);

/* adds up the pushes of all walls that were hit, without the ones that do not count */
s32 clMakeWallHitCollectVector(Obj *o, f32 *out, f32 angle, s32 *flag, s32 n) {
    VuVec move;
    s32 i;
    s32 j;
    f32 d;
    f32 e;

    if (n != 0) {
    switch (n) {
    case 1:
        clAddWallCollectVector(out, D_004C5EC0[0].push, flag);
        break;
    default:
        for (i = 0; i < n; i++) {
            if (D_004C5EC0[i].kind != 3) {
                clCalcPlaneEquation(D_004C5EC0[i].x20, D_004C5EC0[i].plane);
                vuNormalize(D_004C5EC0[i].plane, D_004C5EC0[i].plane);
                D_004C5EC0[i].angle = shAtan2(D_004C5EC0[i].plane[0], D_004C5EC0[i].plane[2]);
                if (angle != 3.4028235e38f) {
                    if (D_004C5EC0[i].kind == 2) {
                        for (j = 0; j < n; j++) {
                            if (i != j && D_004C5EC0[j].kind == 1) {
                                vuAdd(move, D_004C5EC0[j].push, o->x20);
                                vuSub(move, move, o->xE0);
                                e = shAtan2(move[0], move[2]);
                                d = D_004C5EC0[i].angle - e;
                                d = shAngleRegulate(d);
                                if (d < 1.553343f && d > -1.553343f) {
                                    D_004C5EC0[i].kind = -1;
                                    break;
                                }
                            }
                        }
                    }
                    if (D_004C5EC0[i].kind != -1) {
                        d = D_004C5EC0[i].angle - angle;
                        d = shAngleRegulate(d);
                        if (d < 1.3089969f && d > -1.3089969f) {
                            D_004C5EC0[i].kind = -1;
                        }
                    }
                }
            }
        }
        for (i = 0; i < n; i++) {
            if (D_004C5EC0[i].kind == 2) {
                for (j = 0; j < n; j++) {
                    if (i != j && D_004C5EC0[j].kind == 1) {
                        e = D_004C5EC0[j].angle - D_004C5EC0[i].angle;
                        e = shAngleRegulate(e);
                        if (e < 0.034906585f && e > -0.034906585f) {
                            D_004C5EC0[i].kind = -1;
                            break;
                        }
                    }
                }
            }
        }
        if (o->x4 & 0x10000) {
            o->x104 = func_002C1058(func_002C1DF0(shGetFPS()));
        }
        if (o->x104 != 0) {
            for (i = 0; i < n; i++) {
                if (D_004C5EC0[i].kind != -1) {
                    d = D_004C5EC0[i].angle - angle;
                    d = shAngleRegulate(d);
                    if (d < 1.5707964f && d > -1.5707964f) {
                        d = vuLengthXZ(D_004C5EC0[i].push);
                        e = 500.0f / shGetFPS();
                        if (e < d) {
                            e = 500.0f / shGetFPS();
                            d = e / d;
                            vuScale(D_004C5EC0[i].push, D_004C5EC0[i].push, d);
                        }
                    }
                }
            }
            o->x104--;
        }
        if (o->x170 == 1 || o->x170 == 2) {
            for (i = 0; i < n - 1; i++) {
                if (D_004C5EC0[i].kind != -1) {
                    for (j = i + 1; j < n; j++) {
                        if (D_004C5EC0[j].kind != -1 && (D_004C5EC0[i].push[0] != 0.0f || D_004C5EC0[i].push[2] != 0.0f)
                            && (D_004C5EC0[j].push[0] != 0.0f || D_004C5EC0[j].push[2] != 0.0f)) {
                            d = shAtan2(D_004C5EC0[i].push[0], D_004C5EC0[i].push[2]);
                            e = shAtan2(D_004C5EC0[j].push[0], D_004C5EC0[j].push[2]);
                            d = d - e;
                            d = shAngleRegulate(d);
                            if (d > 2.0943952f || d < -2.0943952f) {
                                D_004C5EC0[i].kind = -2;
                                D_004C5EC0[j].kind = -2;
                            }
                        }
                    }
                }
            }
        }
        for (i = 0; i < n; i++) {
            if (D_004C5EC0[i].kind >= 0) {
                clAddWallCollectVector(out, D_004C5EC0[i].push, flag);
            }
        }
        break;
    }
    }
    return 1;
}
