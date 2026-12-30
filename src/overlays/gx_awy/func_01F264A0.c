/* CFLAGS: -O2,p --tu-context */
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
extern s32 D_11444C0;
extern u32 D_11377B0[];

/* an earlier double user of the original file; dropped after compiling (mwcc_post.py) */
static double tu_context(double a, double b) { return a + b; }
void func_01F264A0(void) {
    Picture p;
    f32 v[4][2];
    f32 angle;
    f32 s;
    f32 c;
    s32 n;
    s32 i;

    func_1B8BE0(D_11444C0, 2, -1, -1);
    func_175B70(&p, sizeof(p));
    SET_TEX(p, D_11444C0);
    SET_ALPHA(p, 0x80);
    n = 0;
    for (i = 0; i < 5; i++) {
        if ((D_11377B0[(i + 0x67) >> 5] >> ((i + 0x67) & 0x1F)) & 1) {
            n += 1 << i;
        }
    }
    angle = 3.1415927f * (2.0 * (n + 1)) / 20.0;
    s = func_175440(-angle);
    c = func_1754F0(-angle);
    v[0][0] = 0.8f * (-80.0f * c - -64.0f * s);
    v[0][1] = -80.0f * s + -64.0f * c;
    v[1][0] = 0.8f * (80.0f * c - -64.0f * s);
    v[1][1] = 80.0f * s + -64.0f * c;
    v[2][0] = 0.8f * (-80.0f * c - 64.0f * s);
    v[2][1] = -80.0f * s + 64.0f * c;
    v[3][0] = 0.8f * (80.0f * c - 64.0f * s);
    v[3][1] = 80.0f * s + 64.0f * c;
    p.pos[0][0] = vuFtoi4(v[0][0] - 14.5f);
    p.pos[0][1] = vuFtoi4(v[0][1] - 4.75f);
    p.pos[1][0] = vuFtoi4(v[1][0] - 14.5f);
    p.pos[1][1] = vuFtoi4(v[1][1] - 4.75f);
    p.flags |= 2;
    p.pos[2][0] = vuFtoi4(v[2][0] - 14.5f);
    p.pos[2][1] = vuFtoi4(v[2][1] - 4.75f);
    p.pos[3][0] = vuFtoi4(v[3][0] - 14.5f);
    p.pos[3][1] = vuFtoi4(v[3][1] - 4.75f);
    p.flags |= 0x80;
    p.u0 = 0;
    p.v0 = 0;
    p.u1 = 0x7F0;
    p.v1 = 0x7F0;
    p.flags |= 4;
    p.x40 = 3;
    func_1B8070(&p);
}
