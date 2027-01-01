/* CFLAGS: -O2,p */
/* DdsPlay (src/Event/demoview.c, beta debug symbols, gap) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct {
    f32 pos[4];
    f32 target[4];
    s8 p20[0x10];
    f32 color[4];
    f32 x40;
    f32 x44;
    f32 x48;
    s8 p4C[4];
    s32 on;
    s8 p54[0xC];
} Light;
typedef struct {
    f32 pos[3];
    s8 pC[0x14];
} CharaPos;
/* the state of a cutscene at one key */
typedef struct {
    f32 time;
    s8 p4[0xC];
    f32 eye[4];
    f32 target[4];
    f32 roll;
    f32 fov;
    s8 p38[8];
    Light light[6];
    CharaPos chara[7];
} Frame;
typedef struct {
    s8 p0[0x10];
    s16 kind;
    s8 p12[0xE];
    f32 x20;
    f32 x24;
    f32 x28;
    s8 p2C[8];
    f32 x34;
} Obj;
typedef struct {
    u16 start;
    u16 end;
} Message;
typedef struct {
    s8 p0[8];
    s16 *x8;
    Message *message;
    s16 firstMessage;
    s8 p12[0xE];
    f32 x20; /* origin of the scene */
    f32 x24;
} Demo;

extern f32 D_002E4590;
extern f32 D_002E4594;
extern f32 D_002E4598;
extern f32 D_010F6C10;
extern Obj *D_011444D8;
extern f32 D_01144500; /* time of the messages */
extern u16 D_01144510; /* number of the message */
extern s32 D_01144520;
extern s16 D_01144528;
extern s16 D_01144530;
extern s16 D_01144538;
extern s16 D_01144540;
extern u8 *D_01144548;
extern Obj *D_01144550[];
extern Frame D_011448D0;
extern Frame D_01144C30;
extern s32 D_01144F98;
extern s32 D_01144FA0;
extern f32 D_01144FA8;
extern f32 D_01144FB0;
extern s32 D_01144FB8;
extern s32 D_011C1E80[];
extern u8 D_01236267;
void DdsPlayCamera(void);
void DdsPlayCharacter(s32);
void DdsPlayKey(void);
void DdsPlayLight(s32);
s16 DdsReadShort(void);
void DramaDemoAnimationStart(s16 *);
f32 DramaDemoFade(void);
s32 DramaDemoNumber(void);
void fontClear(void);
void fontMessageNum(s32 *, u16);
void func_00183D20(s32, f32 *, f32 *, f32, f32);
void func_00279C90(Obj *);
void *func_002984B8(void *, void *, u32);
s32 func_002C1C60(f32);
void sh2gfw_Set_PallarelLight(f32 *, f32 *, s32);
void sh2gfw_Set_SpotLight(f32 *, f32 *, f32 *, f32, f32, f32, s32);
f32 shGetDT(void);
void shResetDF(void);
s32 shSdStat(void);
void vbCalcViewScreenMatrix(void);
void vcMoveAndSetCamera(s32, s32, s32, s32, s32, s32, s32, s32);
void vcSetEventCamParamRefView(f32 *, void *, f32 *, void *, f32, s32);

#pragma fast_fptosi on
#define CUR D_011448D0
#define PREV D_01144C30
#define MIX(field) (CUR.field * t + PREV.field * (1.0f - t))
#if defined(VERSION_2001) && !defined(VERSION_PAL)
#define LIGHT_ON(i) (CUR.light[i].on != 0)
#else
#define LIGHT_ON(i) (PREV.light[i].on != 0)
#endif
#define FLOOR(x) ((f32)fpToInt(x)) /* used twice in a row in the original */

/* the next byte of the script */
static inline u8 next(void) {
    u8 *p = D_01144548;
    u8 c = *p;

    D_01144548 = p + 1;
    return c;
}

/* plays one picture of a cutscene; 1 when it is over */
s32 DdsPlay(Demo *o) {
    VuVec a;
    VuVec b;
    VuVec color;
    VuVec dir;
    s32 i;
    s32 j;
    s32 n;
    s32 prev;
    u16 key;
    u8 c;
    f32 time;
    f32 t;
    f32 fov;
    f32 x;
    f32 y;
    f32 z;

    DramaDemoFade();
    prev = func_002C1C60(PREV.time);
    if (func_002C1C60(D_01144FB0) > prev) {
#if !defined(VERSION_2001) || defined(VERSION_PAL)
        s32 step;
        s32 done;

        step = 1;
        done = 0;
        for (;;) {
            key = DdsReadShort();
            D_01144548 -= 2;
            time = key;
            if (key == 0xFFFF) {
                done = 1;
            } else if (time > 1.0f + D_01144FB0) {
                done = 1;
            } else {
                step = 1;
            }
            if (step != 0) {
                if ((D_01144FB8 >> 2) & 1) {
                    DramaDemoAnimationStart(o->x8);
                    D_01144FB8 &= ~4;
                }
                if (D_01144FB8 & 1) {
                    for (i = 0; i < D_01144520; i++) {
                        if (D_01144550[i]->kind == 0x100 || D_01144550[i]->kind == 0x101 || D_01144550[i]->kind == 0x102 || D_01144550[i]->kind == 0x103) {
                            D_011444D8 = D_01144550[i];
                                            D_01144FB8 |= 0x400;
                        }
                    }
                    D_01144FB8 &= ~1;
                }
                func_002984B8(&PREV, &CUR, sizeof(Frame));
                D_01144FB8 &= ~2;
                step = 0;
            }
            if (done != 0) {
                break;
            }
            D_01144548 += 2;
            for (;;) {
                c = next();
                if (c == 0xFF) {
                    break;
                }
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
#else
        if ((D_01144FB8 >> 2) & 1) {
            DramaDemoAnimationStart(o->x8);
            D_01144FB8 &= ~4;
        }
        if (D_01144FB8 & 1) {
            for (i = 0; i < D_01144520; i++) {
                if (D_01144550[i]->kind == 0x100 || D_01144550[i]->kind == 0x101 || D_01144550[i]->kind == 0x102 || D_01144550[i]->kind == 0x103) {
                    func_00279C90(D_01144550[i]);
                }
            }
            D_01144FB8 &= ~1;
        }
        for (;;) {
            D_01144FB8 &= ~2;
            key = DdsReadShort();
            D_01144548 -= 2;
            time = key;
            if (key == 0xFFFF || time > 1.0f + D_01144FB0) {
                break;
            }
            func_002984B8(&PREV, &CUR, sizeof(Frame));
            D_01144548 += 2;
            for (;;) {
                c = next();
                if (c == 0xFF) {
                    break;
                }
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
#endif
    }
    if (D_01236267 == 1 || D_01144FA0 == 0x4D) {
        if (o->message != 0) {
            if (fpToInt(D_01144500) > o->message[D_01144510].end) {
                fontClear();
                D_01144510++;
                D_01144FB8 &= ~8;
            }
            if (fpToInt(D_01144500) > o->message[D_01144510].start && !((D_01144FB8 >> 3) & 1)) {
                fontMessageNum(D_011C1E80, o->firstMessage + D_01144510);
                D_01144FB8 |= 8;
            }
        }
    }
    if (D_01144FB8 & 1) {
        t = 0.0f;
    } else {
        t = D_01144FB0 - FLOOR(FLOOR(D_01144FB0));
    }
    for (i = 0; i < 3; i++) {
        a[i] = MIX(eye[i]);
        b[i] = MIX(target[i]);
    }
    a[0] += o->x20;
    a[2] += o->x24;
    b[0] += o->x20;
    b[2] += o->x24;
    a[3] = b[3] = 1.0f;
    {
        f32 roll;

        roll = MIX(roll);
        fov = MIX(fov);
        vcSetEventCamParamRefView(a, 0, b, 0, roll, 1);
    }
    /* the 2001 releases have one value less in this table */
    switch (DramaDemoNumber()) {
    case 7:
        D_010F6C10 = 1.14702f * fov * V2001(D_002E4590, D_002E4594);
        break;
    case 0x5D:
        D_010F6C10 = 1.14702f * fov * V2001(D_002E4594, D_002E4598);
        break;
    case 0x5A:
        D_010F6C10 = 1.14702f * fov * V2001(D_002E4594, D_002E4598);
        break;
#ifndef VERSION_2001
    case 0x64:
        D_010F6C10 = 1.14702f * fov * D_002E4598;
        break;
#endif
    default:
        D_010F6C10 = 1.14702f * fov;
        break;
    }
    vbCalcViewScreenMatrix();
    vcMoveAndSetCamera(0, 0, 0, 0, 0, 0, 0, 0);
    i = 0;
    for (n = 0; n < D_01144538; n++) {
        if (LIGHT_ON(i)) {
            for (j = 0; j < 3; j++) {
                a[j] = MIX(light[i].pos[j]);
                color[j] = MIX(light[i].color[j]);
            }
            x = MIX(light[i].x40);
            y = MIX(light[i].x44);
            func_00183D20(n, a, color, x, y);
        }
        i++;
    }
    for (n = 0; n < D_01144530; n++) {
        if (LIGHT_ON(i)) {
            for (j = 0; j < 3; j++) {
                a[j] = MIX(light[i].pos[j]);
                b[j] = MIX(light[i].target[j]);
                color[j] = MIX(light[i].color[j]);
            }
            vuSub(dir, b, a);
            vuNormalize(dir, dir);
            x = MIX(light[i].x40);
            y = MIX(light[i].x44);
            z = MIX(light[i].x48);
            a[3] = 1.0f;
            dir[3] = 0.0f;
            sh2gfw_Set_SpotLight(dir, a, color, x, y, z, 0);
        }
        i++;
    }
    for (n = 0; n < D_01144528; n++) {
        if (LIGHT_ON(i)) {
            for (j = 0; j < 3; j++) {
                a[j] = MIX(light[i].pos[j]);
                color[j] = MIX(light[i].color[j]);
            }
            vuZero(dir);
            vuSub(dir, dir, a);
            vuNormalize(dir, dir);
            dir[3] = 0.0f;
            sh2gfw_Set_PallarelLight(dir, color, n + 1);
        }
        i++;
    }
    for (i = 0; i < D_01144520; i++) {
        D_01144550[i]->x20 = o->x20 + CUR.chara[i].pos[0] * t + PREV.chara[i].pos[0] * (1.0f - t);
        D_01144550[i]->x24 = MIX(chara[i].pos[1]);
        D_01144550[i]->x28 = o->x24 + CUR.chara[i].pos[2] * t + PREV.chara[i].pos[2] * (1.0f - t);
        D_01144550[i]->x34 = 3.1415927f;
    }
#if !defined(VERSION_2001) || defined(VERSION_PAL)
    if ((D_01144FB8 >> 10) & 1) {
        func_00279C90(D_011444D8);
        D_01144FB8 &= ~0x400;
    }
#endif
    PREV.time = D_01144FB0;
    if (((D_01144FB8 >> 5) & 1) && ((shSdStat() & 0xF0) == 0x10 || (shSdStat() & 0xF0) == 0x50)) {
        shResetDF();
        D_01144FB8 &= ~0x20;
    }
    if (D_01144FB0 < D_01144FA8) {
        D_01144FB0 += 30.0f * shGetDT();
        D_01144F98++;
    }
    D_01144500 += 30.0f * shGetDT();
    if (!(D_01144FB0 < D_01144FA8)) {
        return 1;
    }
    if (D_01144FB0 - FLOOR(FLOOR(D_01144FB0)) > 0.9999f) {
        D_01144FB0 = 1.0f + FLOOR(FLOOR(D_01144FB0));
    }
    if (D_01144500 - FLOOR(FLOOR(D_01144500)) > 0.9999f) {
        D_01144500 = 1.0f + FLOOR(FLOOR(D_01144500));
    }
    return 0;
}
