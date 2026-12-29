/* CFLAGS: -O2,p */
/* vcMakeNormalWatchTgtPos (src/view/vc_main.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
f32 shAngleRegulate(f32);
void vcSetWatchTgtXzPos(float *, float *, float *, float, float, float);
void vcSetWatchTgtYParam(void *, void *, int, float);
void vwAngleToVector(f32, void *, void *);
extern int D_003FF780;
extern void * stage;
extern f32 D_003C35F0[];
extern f32 D_003C3600[];
extern s8 *D_01101800;
typedef struct { s8 p0[0x70]; f32 x70; f32 x74; s8 p78[0x4]; f32 x7C; } S1;
typedef struct { s8 p0[0x1B0]; f32 x1B0; s8 p1B4[0x28]; f32 x1DC; s8 p1E0[0xC]; f32 x1EC; s8 p1F0[0xA840]; S1 *xAA30; } Arg2;
typedef struct { s8 p0[0xC]; s32 xC; } Arg0;
typedef struct { s8 p[0x70]; float x70[4]; s8 q[0x120]; float x1A0[4]; } A2;
void vcMakeNormalWatchTgtPos(Arg0 *arg0, s32 *arg1, Arg2 *arg2, s32 arg3, s32 arg4) {
    VuVec sp50;
    VuVec sp60;
    f32 temp_f0;
    f32 temp_f20;
    f32 temp_f2;
    f32 var_f0;
    f32 var_f12;
    f32 var_f13;
    s32 temp_a0;
    s32 temp_v1;
    s32 temp_v1_2;

    *arg1 = 0;
    temp_v1 = arg3 & 0xFF;
    if (temp_v1 == 2) {
        vuUnitW(sp50);
        sp50[0] = arg2->xAA30->x70;
        sp50[1] = shAngleRegulate(arg2->xAA30->x74 + arg2->x1EC);
        vwAngleToVector(arg2->xAA30->x7C, sp60, sp50);
        vuAdd(arg0, sp60, (s8 *)arg2 + 0x70);
        arg0->xC = 0x3F800000;
        return;
    }
    temp_f2 = vuDistXZ((s8 *)arg2 + 0x1A0, (s8 *)arg2 + 0x70);
    switch (temp_v1) {
    default:
    case 3:
    case 1:
        var_f13 = D_003C35F0[arg4 & 0xFF] / 2.0f;
        var_f12 = 0.0f;
        break;
    case 5:
    case 0:
    case 4:
        if ((*(s32 *)((s8 *)stage + 0x24) == 1) && !(*(f32 *)((s8 *)D_003FF780 + 0x20) < -20000.0f)) {
            var_f13 = 1.75f * D_003C35F0[arg4 & 0xFF];
            var_f0 = 1.75f * D_003C3600[arg4 & 0xFF];
        } else if (*(s32 *)((s8 *)D_003FF780 + 4) & 0x20000) {
            var_f13 = 2550.0f;
            var_f0 = 5610.0f;
        } else {
            var_f13 = D_003C35F0[arg4 & 0xFF];
            var_f0 = D_003C3600[arg4 & 0xFF];
        }
        temp_f0 = var_f13 + var_f0;
        if (temp_f2 < temp_f0) {
            var_f12 = temp_f0 - temp_f2;
        } else {
            var_f12 = 0.0f;
        }
        break;
    }
    temp_f20 = *(f32 *)((s8 *)D_01101800 + 0x54) + arg2->x1B0;
    vcSetWatchTgtXzPos((float *)arg0, ((A2 *)arg2)->x1A0, ((A2 *)arg2)->x70, var_f12, var_f13, arg2->x1DC);
    vcSetWatchTgtYParam(arg0, arg2, arg3, temp_f20);
}
