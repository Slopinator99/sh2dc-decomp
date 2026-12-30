/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { s8 p0[0x20]; f32 x20; f32 x24; f32 x28; s8 p2C[8]; f32 x34; } Obj;
typedef struct { f32 x0[4]; f32 x10[4]; f32 x20[4]; f32 x30[4]; f32 x40; f32 x44; f32 x48; f32 x4C; s8 p50[0x10]; } Light;
typedef struct { s32 x0; s8 p4[0x5C]; } LightHead;
typedef struct { f32 x; f32 y; f32 z; s8 pC[0x14]; } CharaPos;
typedef struct { s8 p0[8]; void *x8; } Demo;
extern f32 D_002E4580;
extern f32 D_010F6C10;
extern s32 D_01144520;
extern s16 D_01144528;
extern s16 D_01144530;
extern s16 D_01144538;
extern s16 D_01144540;
extern u8 *D_01144548;
extern Obj *D_01144550[];
extern s8 D_011448D0[];
extern LightHead D_01144960[];
extern f32 D_01144C30;
extern f32 D_01144C40[4];
extern f32 D_01144C50[4];
extern f32 D_01144C60;
extern f32 D_01144C64;
extern Light D_01144C70[];
extern CharaPos D_01144EB0[];
extern f32 D_01144FA8;
extern f32 D_01144FB0;
extern s32 D_01144FB8;
void DdsPlayCamera(void);
void DdsPlayCharacter(s32);
void DdsPlayKey(void);
void DdsPlayLight(s32);
s16 DdsReadShort(void);
void DramaDemoAnimationStart(void *);
void DramaDemoFade(void);
s32 DramaDemoNumber(void);
void func_00183D20(s32, f32 *, f32 *, f32, f32);
void func_002984B8(void *, void *, s32);
void sh2gfw_Set_PallarelLight(f32 *, f32 *, s32);
void sh2gfw_Set_SpotLight(f32 *, f32 *, f32 *, s32, f32, f32, f32);
void vbCalcViewScreenMatrix(void);
void vcMoveAndSetCamera(s32, s32, s32, s32, s32, s32, s32, s32);
void vcSetEventCamParamRefView(f32 *, void *, f32 *, void *, f32, s32);

void func_001BD0F0(Demo *demo) {
    VuVec pos;
    VuVec target;
    VuVec color;
    VuVec dir;
    f32 zoom;
    f32 roll;
    f32 inner;
    f32 outer;
    f32 range;
    s32 c;
    s32 i;
    s32 j;
    s32 n;

    DramaDemoFade();
    D_01144FB0 = D_01144FA8;
    for (;;) {
        if ((D_01144FB8 >> 2) & 1) {
            DramaDemoAnimationStart(demo->x8);
            D_01144FB8 &= ~4;
        }
        D_01144FB8 &= ~1;
        D_01144FB8 &= ~2;
        c = (u16)DdsReadShort();
        D_01144548 -= 2;
        if (c == 0xFFFF) {
            break;
        }
        func_002984B8(&D_01144C30, D_011448D0, 0x360);
        D_01144548 += 2;
        for (;;) {
            c = *D_01144548;
            D_01144548 += 1;
            if (c == 0xFF) {
                break;
            }
            c = (u8)c;
            if (c == 0) {
                DdsPlayKey();
            } else if (c == 1) {
                DdsPlayCamera();
            } else if (c - 2 < D_01144540) {
                DdsPlayLight(c - 2);
            } else {
                DdsPlayCharacter(c - D_01144540 - 2);
            }
        }
    }
    D_01144FB8 |= 0x40;
    for (i = 0; i < 3; i++) {
        pos[i] = D_01144C40[i];
        target[i] = D_01144C50[i];
    }
    target[3] = 0.0f;
    pos[3] = 0.0f;
    roll = D_01144C60;
    zoom = D_01144C64;
    vcSetEventCamParamRefView(pos, 0, target, 0, roll, 1);
    if (DramaDemoNumber() == 7) {
        D_010F6C10 = 1.14702f * zoom * D_002E4580;
    } else {
        D_010F6C10 = 1.14702f * zoom;
    }
    vbCalcViewScreenMatrix();
    vcMoveAndSetCamera(0, 0, 0, 0, 0, 0, 0, 0);
    i = 0;
    for (n = 0; n < D_01144538; i++, n++) {
        if (D_01144960[i].x0 != 0) {
            for (j = 0; j < 3; j++) {
                pos[j] = D_01144C70[i].x0[j];
                color[j] = D_01144C70[i].x30[j];
            }
            inner = D_01144C70[i].x40;
            outer = D_01144C70[i].x44;
            func_00183D20(n, pos, color, inner, outer);
        }
    }
    for (n = 0; n < D_01144530; i++, n++) {
        if (D_01144960[i].x0 != 0) {
            for (j = 0; j < 3; j++) {
                pos[j] = D_01144C70[i].x0[j];
                target[j] = D_01144C70[i].x10[j];
                color[j] = D_01144C70[i].x30[j];
            }
            vuSub(dir, target, pos);
            vuNormalize(dir, dir);
            inner = D_01144C70[i].x40;
            outer = D_01144C70[i].x44;
            range = D_01144C70[i].x48;
            pos[3] = 1.0f;
            dir[3] = 0.0f;
            sh2gfw_Set_SpotLight(dir, pos, color, 0, inner, outer, range);
        }
    }
    for (n = 0; n < D_01144528; i++, n++) {
        if (D_01144960[i].x0 != 0) {
            for (j = 0; j < 3; j++) {
                pos[j] = D_01144C70[i].x0[j];
                color[j] = D_01144C70[i].x30[j];
            }
            vuZero(dir);
            vuSub(dir, dir, pos);
            vuNormalize(dir, dir);
            dir[3] = 0.0f;
            sh2gfw_Set_PallarelLight(dir, color, n + 1);
        }
    }
    for (i = 0; i < D_01144520; i++) {
        D_01144550[i]->x20 = D_01144EB0[i].x;
        D_01144550[i]->x24 = D_01144EB0[i].y;
        D_01144550[i]->x28 = D_01144EB0[i].z;
        D_01144550[i]->x34 = 3.1415927f;
    }
    D_01144C30 = D_01144FB0;
}
