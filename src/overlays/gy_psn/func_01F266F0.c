/* CFLAGS: -O1,p --orig-mfc1 */
/* The Msg is volatile: with CSE on (needed for the a3 = a2 argument copy and the shared -1) that stops the field
   addresses from being kept in registers. */
#include "types.h"

#pragma opt_common_subs on
#pragma fast_fptosi on
typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s16 r0;
    s16 r1;
    s16 r2;
    s16 r3;
    u8 pad14[0x1C - 0x14];
    s32 w1C;
    s32 w20;
    s32 w24;
    s32 w28;
    u8 pad2C[0x2F - 0x2C];
    u8 x2F;
    u8 x30;
    u8 x31;
    u8 x32;
    u8 x33;
    u8 x34;
    u8 pad35[0x40 - 0x35];
    s16 s40;
    s16 s42;
    u8 pad44[4];
} Msg;
extern volatile s32 D_11444C0;
void PictureLoadImage(s32, s32, s32, s32);
void shQzero(Msg *, s32);
void PictureDraw(Msg *);
void EvSubPictureStart();
void func_1B69D0();
s32 func_1EC130();

void func_01F266F0(f32 a) {
    volatile Msg m;

    EvSubPictureStart();
    PictureLoadImage(func_1EC130(), 0, -1, -1);
    shQzero((Msg *)&m, 0x44);
    m.a = func_1EC130();
    m.b = -1;
    m.c = -1;
    m.s42 |= 1;
    m.s40 = 1;
    PictureDraw((Msg *)&m);

    PictureLoadImage(D_11444C0, 2, -1, -1);
    m.a = D_11444C0;
    m.b = -1;
    m.c = -1;
    m.s42 |= 1;
    m.x2F = (s32)(128.0f * a);
    m.x30 = 0;
    m.x31 = 1;
    m.x32 = 0;
    m.x33 = 1;
    m.x34 = 0x80;
    m.s42 |= 0x20;
    m.s40 = 3;
    PictureDraw((Msg *)&m);
    func_1B69D0();
}
