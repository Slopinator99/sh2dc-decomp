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
typedef struct { s32 u0; s32 v0; s32 u1; s32 v1; } Rect;
extern Rect D_01F27870[4];
extern s32 D_01F279B0;
/* the original has a nop after each of these loads; what it was written as is not known */
static inline s32 keep(s32 x_) {
    register s32 x = x_;
    asm { nop }
    return x;
}

void func_01F26580(void) {
    Picture p;
    f32 x;
    f32 y;
    f32 size;
    s32 i;

    func_1B6990();
    func_175B70(&p, sizeof(p));
    p.x40 = 0;
    p.r = 0;
    p.g = 0;
    p.b = 0;
    p.flags |= 0x10;
    func_1B8070(&p);
    func_175B70(&p, sizeof(p));
    func_1B8BE0(D_01F279B0, 0, -1, -1);
    SET_TEX(p, D_01F279B0);
    p.x40 = 2;
    SET_ALPHA(p, 0x60);
    for (i = 0; i < 4; i++) {
        if (i != 0) {
            x = -23.0f + 4.0f * func_1757A0() - 2.0f;
            y = 17.0f + 4.0f * func_1757A0() - 2.0f;
            size = 215.0f + 4.0f * func_1757A0() - 2.0f;
        } else {
            x = -23.0f;
            y = 17.0f;
            size = 215.0f;
        }
        p.pos[0][0] = vuFtoi4(x - size);
        p.pos[0][1] = vuFtoi4(y - size);
        p.pos[1][0] = vuFtoi4(x + size);
        p.pos[1][1] = vuFtoi4(y + size);
        p.flags |= 2;
        p.u0 = keep(D_01F27870[i].u0);
        p.v0 = keep(D_01F27870[i].v0);
        p.u1 = keep(D_01F27870[i].u1);
        p.v1 = keep(D_01F27870[i].v1);
        p.flags |= 8;
        func_1B8070(&p);
    }
    func_1B69D0();
}
