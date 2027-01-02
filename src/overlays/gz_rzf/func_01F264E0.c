/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "sh_picture.h"

#define SET_TEX(p, t) (p).ap = (t); (p).tex = -1; (p).clut = -1; (p).status |= 1
#define SET_ALPHA(p, n) (p).a = (n); (p).alpha_a = 0; (p).alpha_b = 1; (p).alpha_c = 0; (p).alpha_d = 1; (p).alpha_fix = 0x80; (p).status |= 0x20
void shQzero(void *, s32);
void EvSubPictureStart(void);
void evDrawCursorFade(void);
void PictureDraw(Picture *);
void PictureLoadImage(s32, s32, s32, s32);
f32 shSinF(f32);
f32 shCosF(f32);
f32 shRandF(void);
typedef struct { f32 time; s8 tex; s8 kind; s16 message; } Page;
extern Page D_01F277B0[];
extern s32 D_01F281C0;
extern s32 D_01F281E0[];
extern s32 D_01F28204;
extern s32 D_11C1E80;
extern f32 D_1137700;
extern s32 D_1137720;
extern u8 D_1236266;
void fontClear(void);
void fontMessageNum(s32 *, u16);
f32 shGetDT(void);
void ScreenEffectFadeStart(s32, f32);
s32 ScreenEffectFadeCheck(void);

void func_01F264E0(void) {
    Picture p;
    Page *page;
    f32 k;

    page = &D_01F277B0[D_01F281C0];
    EvSubPictureStart();
    shQzero(&p, sizeof(p));
    p.otp = 4;
    p.r = 0;
    p.g = 0;
    p.b = 0;
    p.status |= 0x10;
    p.pos[0][0] = -0x1000;
    p.pos[0][1] = -0x1000;
    p.pos[1][0] = -0xFF0;
    p.pos[1][1] = 0x1000;
    p.status |= 2;
    PictureDraw(&p);
    p.pos[0][0] = 0xFF0;
    p.pos[0][1] = -0x1000;
    p.pos[1][0] = 0x1000;
    p.pos[1][1] = 0x1000;
    p.status |= 2;
    PictureDraw(&p);
    PictureDraw(&p);
    shQzero(&p, sizeof(p));
    PictureLoadImage(D_01F281E0[page->tex], 0, -1, -1);
    SET_TEX(p, D_01F281E0[page->tex]);
    p.otp = 1;
    PictureDraw(&p);
    if (page->kind != 0) {
        shQzero(&p, sizeof(p));
        PictureLoadImage(D_01F28204, 2, -1, -1);
        SET_TEX(p, D_01F28204);
        p.otp = 3;
        SET_ALPHA(p, 0x80);
        if (page->kind == 1) {
            k = fpMax(0.0f, 1.0f - D_1137700 / page->time);
            p.us0 = 0;
            p.vt0 = 0;
            p.us1 = 0x1FFF;
            p.vt1 = 0xCFF;
            p.status |= 4;
            p.pos[0][0] = vuFtoi4(-256.0f * k);
            p.pos[0][1] = 0;
            p.pos[1][0] = vuFtoi4(256.0f * k);
            p.pos[1][1] = vuFtoi4(208.0f * k);
            p.status |= 2;
        } else {
            p.us0 = 0;
            p.vt0 = 0xD00;
            p.us1 = 0x7FF;
            p.vt1 = 0x16FF;
            p.status |= 4;
            p.pos[0][0] = -0x280;
            p.pos[0][1] = -0x310;
            p.pos[1][0] = 0x29F;
            p.pos[1][1] = 0x356;
            p.status |= 2;
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
            asm { nop }
#endif
        }
        PictureDraw(&p);
    }
    evDrawCursorFade();
    fontClear();
    if (D_1236266 != 1 && page->message != 0) {
        fontMessageNum(&D_11C1E80, page->message);
    }
    D_1137700 += shGetDT();
    if (page->time < 0.0f) {
        ScreenEffectFadeStart(2, 2.5f);
        if (ScreenEffectFadeCheck()) {
            D_1137720++;
        }
    } else if (D_1137700 > page->time) {
        D_01F281C0++;
        D_1137700 = 0.0f;
    }
}
