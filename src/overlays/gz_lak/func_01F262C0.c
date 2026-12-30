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
extern f32 D_01F27520, D_01F27528, D_01F27530;
extern s32 D_01F27548, D_01F27550;

void func_01F262C0(void) {
    Picture p;

    func_1B6990();
    func_175B70(&p, sizeof(p));
    func_1B8BE0(D_01F27550, 0, -1, -1);
    SET_TEX(p, D_01F27550);
    p.x40 = 1;
    func_1B8070(&p);
    func_175B70(&p, sizeof(p));
    func_1B8BE0(D_01F27548, 2, -1, -1);
    SET_TEX(p, D_01F27548);
    p.x40 = 3;
    SET_ALPHA(p, 0x80);
    p.pos[0][0] = vuFtoi4(D_01F27530 - 8.0f * D_01F27520);
    p.pos[0][1] = vuFtoi4(D_01F27528 - 8.0f * D_01F27520);
    p.pos[1][0] = vuFtoi4(D_01F27530 + 8.0f * D_01F27520);
    p.pos[1][1] = vuFtoi4(D_01F27528 + 8.0f * D_01F27520);
    p.flags |= 2;
    func_1B8070(&p);
    p.pos[0][0] = vuFtoi4(D_01F27530 - 28.0f * D_01F27520);
    p.pos[0][1] = vuFtoi4(D_01F27528 - 33.0f * D_01F27520);
    p.pos[1][0] = vuFtoi4(D_01F27530 - 12.0f * D_01F27520);
    p.pos[1][1] = vuFtoi4(D_01F27528 - 17.0f * D_01F27520);
    p.flags |= 2;
    func_1B8070(&p);
    p.pos[0][0] = vuFtoi4(D_01F27530 + 12.0f * D_01F27520);
    p.pos[0][1] = vuFtoi4(D_01F27528 + 17.0f * D_01F27520);
    p.pos[1][0] = vuFtoi4(D_01F27530 + 28.0f * D_01F27520);
    p.pos[1][1] = vuFtoi4(D_01F27528 + 33.0f * D_01F27520);
    p.flags |= 2;
    func_1B8070(&p);
    func_1B69D0();
}
