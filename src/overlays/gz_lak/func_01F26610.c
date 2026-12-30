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
extern f32 D_01F273A0[3][4];
extern f32 D_01F27518, D_01F27520, D_01F27528, D_01F27530;
extern s32 D_01F27538, D_01F27540;

void func_01F26610(void) {
    Picture p;
    f32 s;
    f32 c;
    f32 x0;
    f32 y0;
    f32 x1;
    f32 y1;
    s32 i;

    func_1B6990();
    func_175B70(&p, sizeof(p));
    func_1B8BE0(D_01F27540, 0, -1, -1);
    SET_TEX(p, D_01F27540);
    p.x40 = 1;
    func_1B8070(&p);
    func_175B70(&p, sizeof(p));
    func_1B8BE0(D_01F27538, 2, -1, -1);
    SET_TEX(p, D_01F27538);
    p.x40 = 3;
    SET_ALPHA(p, 0x80);
    s = func_175440(D_01F27518);
    c = func_1754F0(D_01F27518);
    for (i = 0; i < 3; i++) {
        x0 = D_01F27520 * D_01F273A0[i][0];
        y0 = D_01F27520 * D_01F273A0[i][1];
        x1 = D_01F27520 * D_01F273A0[i][2];
        y1 = D_01F27520 * D_01F273A0[i][3];
        p.pos[0][0] = vuFtoi4(D_01F27530 + 0.8f * (c * x0 - s * y0));
        p.pos[0][1] = vuFtoi4(D_01F27528 + s * x0 + c * y0);
        p.pos[1][0] = vuFtoi4(D_01F27530 + 0.8f * (c * x1 - s * y0));
        p.pos[1][1] = vuFtoi4(D_01F27528 + s * x1 + c * y0);
        p.flags |= 2;
        p.pos[2][0] = vuFtoi4(D_01F27530 + 0.8f * (c * x0 - s * y1));
        p.pos[2][1] = vuFtoi4(D_01F27528 + s * x0 + c * y1);
        p.pos[3][0] = vuFtoi4(D_01F27530 + 0.8f * (c * x1 - s * y1));
        p.pos[3][1] = vuFtoi4(D_01F27528 + s * x1 + c * y1);
        p.flags |= 0x80;
        func_1B8070(&p);
    }
    func_175B70(&p, sizeof(p));
    p.x40 = 4;
    p.r = 0;
    p.g = 0;
    p.b = 0;
    p.flags |= 0x10;
    p.pos[0][0] = -0x1000;
    p.pos[0][1] = -0x1000;
    p.pos[1][0] = 0x1000;
    p.pos[1][1] = -0xC00;
    p.flags |= 2;
    func_1B8070(&p);
    p.pos[0][0] = -0x1000;
    p.pos[0][1] = 0xC00;
    p.pos[1][0] = 0x1000;
    p.pos[1][1] = 0x1000;
    p.flags |= 2;
    func_1B8070(&p);
    func_1B69D0();
}
