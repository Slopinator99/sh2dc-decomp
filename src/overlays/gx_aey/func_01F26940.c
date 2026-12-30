/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
#include "sh_picture.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
#define SET_TEX(p, t) (p).tex = (t); (p).x4 = -1; (p).x8 = -1; (p).flags |= 1
#define SET_ALPHA(p, n) (p).a = (n); (p).x30 = 0; (p).x31 = 1; (p).x32 = 0; (p).x33 = 1; (p).x34 = 0x80; (p).flags |= 0x20
void func_175B70(void *, s32);
void func_1B6990(void);
void func_1B69D0(void);
void func_1B8070(Picture *);
void func_1B8BE0(s32, s32, s32, s32);
f32 func_175440(f32);
f32 func_1754F0(f32);
f32 func_1757A0(void);
typedef struct { u16 u0; u16 v0; u16 u1; u16 v1; } Rect;
extern Rect D_01F2AF80[8];
extern s32 D_11444C0;
extern u16 D_1137C40;
static inline f32 fpFromInt(s32 x_) {
    register s32 x = x_;
    register f32 r;
    asm {
        ASM_NOREORDER
        mtc1 x, r
        cvt.s.w r, r
        ASM_REORDER
    }
    return r;
}
static inline f32 turn(s32 time, s32 period) {
    f32 t = fpFromInt(time);
    f32 all = fpFromInt(period);

    return 3.1415927f * (2.0f * t) / all;
}

void func_01F26940(s32 other) {
    Picture p;
    f32 v[4][2];
    f32 s;
    f32 w;
    f32 top;
    f32 bottom;
    f32 angle;
    f32 c;
    s32 z;
    s32 i;
    s32 n;

    func_1B8BE0(D_11444C0, 2, -1, -1);
    func_175B70(&p, sizeof(p));
    SET_TEX(p, D_11444C0);
    SET_ALPHA(p, 0x80);
    for (i = 0; i < 4; i++) {
        z = 3;
        switch (i) {
        default:
        case 0:
            w = 16.0f;
            top = 144.0f;
            bottom = 48.0f;
            angle = 1.5707964f;
            z = 5;
            break;
        case 1:
            w = 16.0f;
            top = 144.0f;
            bottom = w;
            angle = turn(D_1137C40 % 0xF00, 0xF00);
            z = 4;
            break;
        case 2:
            w = 16.0f;
            top = 112.0f;
            bottom = w;
            angle = turn(D_1137C40, 0xB400);
            break;
        case 3:
            w = 16.0f;
            top = w;
            bottom = w;
            angle = 0.0f;
            z = 6;
            break;
        }
        s = func_175440(angle);
        c = func_1754F0(angle);
        v[0][0] = 0.8f * (c * -w - s * -top);
        v[0][1] = s * -w + c * -top;
        v[1][0] = 0.8f * (c * w - s * -top);
        v[1][1] = s * w + c * -top;
        v[2][0] = 0.8f * (c * -w - s * bottom);
        v[2][1] = s * -w + c * bottom;
        v[3][0] = 0.8f * (c * w - s * bottom);
        v[3][1] = s * w + c * bottom;
        p.pos[0][0] = vuFtoi4(v[0][0]);
        p.pos[0][1] = vuFtoi4(v[0][1] - 24.0f);
        p.pos[1][0] = vuFtoi4(v[1][0]);
        p.pos[1][1] = vuFtoi4(v[1][1] - 24.0f);
        p.flags |= 2;
        p.pos[2][0] = vuFtoi4(v[2][0]);
        p.pos[2][1] = vuFtoi4(v[2][1] - 24.0f);
        p.pos[3][0] = vuFtoi4(v[3][0]);
        p.pos[3][1] = vuFtoi4(v[3][1] - 24.0f);
        p.flags |= 0x80;
        n = i + (other ? 4 : 0);
        p.u0 = D_01F2AF80[n].u0;
        p.v0 = D_01F2AF80[n].v0;
        p.u1 = D_01F2AF80[n].u1;
        p.v1 = D_01F2AF80[n].v1;
        p.flags |= 4;
        p.x40 = z;
        func_1B8070(&p);
    }
}
