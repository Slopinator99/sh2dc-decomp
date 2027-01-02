/* CFLAGS: -O1,p --asm-mark */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)

void playerSetEventFlag4000();
void playerRequestEventAnime();
s32 evMessageStep();
void ScreenEffectFadeStart(s32, f32);
s32 EvSubFileLoadAndFadeOut();
s32 ScreenEffectFadeCheck();
void EvSubPictureStart();
void EvSubPictureDisplayOnly();
void evDrawCursorFade();
void EvSubPictureFilter();
s32 shPadGetTrigger(s32, u64);

#include "asm_mark.h"
#pragma opt_common_subs on
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
extern volatile u32 D_11377B8;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0

s32 gameGetReadBuffer();
void FcRead();
void EvSubPictureInit();
s32 fsSync();
void SeCall(s32, f32, s32);
extern volatile u32 layer_adr;
extern s32 D_3D2DB0;
extern s32 D_3D2DB8;
extern volatile f32 D_1137700;
extern s32 D_01F26860;
extern s32 D_01F26868;
void EvSubPictureLayer();
f32 shGetDT();
s32 fptosi(f32);
#define AREA(x) { s32 ax, bx, ay, by; ax = D_01F26860; bx = ax + 0x1000; ay = D_01F26868; by = ay + 0x1000; EvSubPictureLayer(ax, ay, bx, by, x); }
#define AREAV(x) { s32 av = (x); s32 ax, bx, ay, by; ax = D_01F26860; bx = ax + 0x1000; ay = D_01F26868; by = ay + 0x1000; EvSubPictureLayer(ax, ay, bx, by, av); }

s32 func_01F25700(void) {
    s32 temp_v1;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        playerSetEventFlag4000(PL, 1);
        ST(2);
    case 2:
        if (EvSubFileLoadAndFadeOut(0, &D_3D2DB0, &D_3D2DB8) == 0) {
            break;
        }
        ScreenEffectFadeStart(4, 0.0f);
        D_1137700 = 1.0f;
        ST(3);
        break;
    case 3:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        AREA(0x80);
        evDrawCursorFade();
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ST(8);
        break;
    case 8:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        AREA(0x80);
        evDrawCursorFade();
        if (shPadGetTrigger(0, 0x30000000000000ULL) == 0) {
            break;
        }
        SeCall(0x2B17, 1.0f, 0);
        ST(0x1E);
        break;
    case 0x1E:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        AREA(0x80);
        EvSubPictureFilter();
        evDrawCursorFade();
        if (evMessageStep(0x1C) == 0) {
            break;
        }
        ST(0x1B);
        break;
    case 0x1B:
        {
            f32 v = D_1137700 - shGetDT();
            f32 z;
            D_1137700 = v;
            z = 0.0f;
            if (v < z) {
                D_1137700 = 0.0f;
                ST(4);
                ScreenEffectFadeStart(1, z);
            }
        }
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        { s32 r = fptosi(128.0f * D_1137700); f32 fr; ITOF(r, fr); AREAV(fptosi(fr)); }
        evDrawCursorFade();
        break;
    case 4:
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ST(0xD);
        break;
    case 0xD:
        playerSetEventFlag4000(PL, 0);
        ScreenEffectFadeStart(4, 0.0f);
        return 1;
    }
    return 0;
}
