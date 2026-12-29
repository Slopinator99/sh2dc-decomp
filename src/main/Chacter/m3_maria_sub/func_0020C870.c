/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef float f32;
f32 shAngleRegulate(f32);
f32 shAtan2(f32, f32);
extern s8 *D_003FF780;
extern u8 D_011C1C90;
extern u8 D_011C1C97;
extern s32 D_011C1D78;
typedef struct { u16 v[2]; } T0;
typedef struct { u16 v[V2001(30, 24)][2][2]; } T1 __attribute__((aligned(16)));
typedef struct { u16 v[16][2][2]; } T2 __attribute__((aligned(16)));
extern T0 D_00374318;
extern T1 D_00374320;
extern T2 D_00374410;
typedef struct { s8 p0[0x34]; f32 x34; s8 p38[0xE8]; float x120[4]; u16 x130; } Arg0;
u16 MariaDamageMotionNo(Arg0 *arg0) {
    T0 t0 = D_00374318;
    T1 t1 = D_00374320;
    T2 t2 = D_00374410;
    VuVec dir;
    f32 ang;
    f32 d;
    s32 back;
    s32 n;

    if (arg0->x130 == 0) {
        ang = shAngleRegulate(*(f32 *)(D_003FF780 + 0x34) + *(f32 *)(D_003FF780 + 0xB8));
    } else {
        vuNormalize(dir, arg0->x120);
        ang = shAtan2(dir[2], dir[0]);
    }
    d = ang - arg0->x34;
    d = (d > 3.1415927f) ? d : ((d < -3.1415927f) ? d : d);
    if (!(d < -1.5707964f) && (d < 1.5707964f)) {
        back = 1;
    } else {
        back = 0;
    }
    if (arg0->x130 == 0) {
        D_011C1C97 = 1;
        return t0.v[back];
    }
    if (arg0->x130 < V2001(0x29, 0x23)) {
        n = arg0->x130 - 1;
        return t1.v[n][D_011C1C90][back];
    }
    n = arg0->x130 - V2001(0x2A, 0x24);
    D_011C1D78 = n;
    (n >= 0) && (n < 16);
    (back >= 0) && (back < 2);
    return t2.v[n][D_011C1C90][back];
}
