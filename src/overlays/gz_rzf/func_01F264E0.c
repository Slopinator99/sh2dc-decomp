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
typedef struct { f32 time; s8 tex; s8 kind; s16 message; } Page;
extern Page D_01F277B0[];
extern s32 D_01F281C0;
extern s32 D_01F281E0[];
extern s32 D_01F28204;
extern s32 D_11C1E80;
extern f32 D_1137700;
extern s32 D_1137720;
extern u8 D_1236266;
void func_1BE010(void);
void func_1C4030(s32 *, u16);
f32 func_206960(void);
void func_1F0D00(s32, f32);
s32 func_1F0F30(void);

void func_01F264E0(void) {
    Picture p;
    Page *page;
    f32 k;

    page = &D_01F277B0[D_01F281C0];
    func_1B6990();
    func_175B70(&p, sizeof(p));
    p.x40 = 4;
    p.r = 0;
    p.g = 0;
    p.b = 0;
    p.flags |= 0x10;
    p.pos[0][0] = -0x1000;
    p.pos[0][1] = -0x1000;
    p.pos[1][0] = -0xFF0;
    p.pos[1][1] = 0x1000;
    p.flags |= 2;
    func_1B8070(&p);
    p.pos[0][0] = 0xFF0;
    p.pos[0][1] = -0x1000;
    p.pos[1][0] = 0x1000;
    p.pos[1][1] = 0x1000;
    p.flags |= 2;
    func_1B8070(&p);
    func_1B8070(&p);
    func_175B70(&p, sizeof(p));
    func_1B8BE0(D_01F281E0[page->tex], 0, -1, -1);
    SET_TEX(p, D_01F281E0[page->tex]);
    p.x40 = 1;
    func_1B8070(&p);
    if (page->kind != 0) {
        func_175B70(&p, sizeof(p));
        func_1B8BE0(D_01F28204, 2, -1, -1);
        SET_TEX(p, D_01F28204);
        p.x40 = 3;
        SET_ALPHA(p, 0x80);
        if (page->kind == 1) {
            k = fpMax(0.0f, 1.0f - D_1137700 / page->time);
            p.u0 = 0;
            p.v0 = 0;
            p.u1 = 0x1FFF;
            p.v1 = 0xCFF;
            p.flags |= 4;
            p.pos[0][0] = vuFtoi4(-256.0f * k);
            p.pos[0][1] = 0;
            p.pos[1][0] = vuFtoi4(256.0f * k);
            p.pos[1][1] = vuFtoi4(208.0f * k);
            p.flags |= 2;
        } else {
            p.u0 = 0;
            p.v0 = 0xD00;
            p.u1 = 0x7FF;
            p.v1 = 0x16FF;
            p.flags |= 4;
            p.pos[0][0] = -0x280;
            p.pos[0][1] = -0x310;
            p.pos[1][0] = 0x29F;
            p.pos[1][1] = 0x356;
            p.flags |= 2;
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
            asm { nop }
#endif
        }
        func_1B8070(&p);
    }
    func_1B69D0();
    func_1BE010();
    if (D_1236266 != 1 && page->message != 0) {
        func_1C4030(&D_11C1E80, page->message);
    }
    D_1137700 += func_206960();
    if (page->time < 0.0f) {
        func_1F0D00(2, 2.5f);
        if (func_1F0F30()) {
            D_1137720++;
        }
    } else if (D_1137700 > page->time) {
        D_01F281C0++;
        D_1137700 = 0.0f;
    }
}
