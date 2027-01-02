/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "sh_picture.h"
#include "vector_types.h"

void shQzero(void *, s32);
void PictureDraw(void *);
void PictureLoadImage(void *, int, int, int);
s32 ChizuConnectCheck(s32, s32);
typedef struct { u8 u0; u8 v0; u8 u1; u8 v1; } ArrowRect;
extern s32 D_01137CC0;
extern s32 D_011800E0;
extern f32 chz_mrk_dat_hotel_gbb;
extern f32 D_01180168;
extern f32 D_01180170;
extern ArrowRect D_00369160[];
extern Vec2Xy D_00369170[];
static inline f32 itof(s32 n_) {
    register s32 n = n_;
    register f32 r;
    asm {
        ASM_NOREORDER
        mtc1 n, r
        cvt.s.w r, r
        ASM_REORDER
    }
    return r;
}
void ChizuConnectArrowDraw(void) {
    Picture pic;
    s32 i;
    s32 on;
    f32 x;
    f32 y;
    f32 x2;
    f32 y2;
    f32 s;

    PictureLoadImage(&D_01137CC0, 4, -1, -1);
    shQzero(&pic, 0x44);
    pic.ap = (s32)&D_01137CC0;
    pic.tex = -1;
    pic.clut = -1;
    pic.status |= 1;
    pic.otp = 5;
    pic.a = (chz_mrk_dat_hotel_gbb > 0.5f) ? 0 : (u8)(0x80 - fpToInt(256.0f * chz_mrk_dat_hotel_gbb));
    pic.alpha_a = 0;
    pic.alpha_b = 1;
    pic.alpha_c = 0;
    pic.alpha_d = 1;
    pic.alpha_fix = 0x80;
    pic.status |= 0x20;
    for (i = 0; i < 4; i++) {
        switch (i) {
        default:
        case 0:
            on = ChizuConnectCheck(D_011800E0, 0);
            break;
        case 1:
            on = ChizuConnectCheck(D_011800E0, 1);
            break;
        case 2:
            on = ChizuConnectCheck(D_011800E0, 2);
            break;
        case 3:
            on = ChizuConnectCheck(D_011800E0, 3);
            break;
        }
        if (on != 0) {
            switch (i + (D_011800E0 * 4)) {
            case 0x35:
                x = -240.0f;
                y = 172.0f;
                break;
            case 0x29:
            case 0x2D:
                x = -216.0f;
                y = 151.0f;
                break;
            default:
                x = D_00369170[i].x;
                y = D_00369170[i].y;
                break;
            }
            s = chz_mrk_dat_hotel_gbb / (2.0f - chz_mrk_dat_hotel_gbb);
            x += s * (x - D_01180170);
            y += s * (y - D_01180168);
            x2 = x + ((1.0f + s) * itof(D_00369160[i].u1 - D_00369160[i].u0));
            y2 = y + ((1.0f + s) * itof(D_00369160[i].v1 - D_00369160[i].v0));
            pic.pos[0][0] = vuFtoi4(x);
            pic.pos[0][1] = vuFtoi4(y);
            pic.pos[1][0] = vuFtoi4(x2);
            pic.pos[1][1] = vuFtoi4(y2);
            pic.status |= 2;
            pic.us0 = D_00369160[i].u0 * 0x10;
            pic.vt0 = D_00369160[i].v0 * 0x10;
            pic.us1 = D_00369160[i].u1 * 0x10;
            pic.vt1 = D_00369160[i].v1 * 0x10;
            pic.status |= 4;
            PictureDraw(&pic);
        }
    }
}
