/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
#include "sh_picture.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef int s32; typedef unsigned int u32; typedef float f32;
void shQzero(void *, s32);
void PictureDraw(void *);
void PictureLoadImage(int, int, int, int);
typedef struct { s16 u0; s16 v0; s16 u1; s16 v1; } MarkRect;
typedef struct { MarkRect *rect; s32 *pos; s32 first; s32 end; } Mark;
extern s32 D_011444C0;
extern s32 D_011800E0;
extern f32 chz_mrk_dat_hotel_gbb;
extern f32 D_01180168;
extern f32 D_01180170;
extern Mark D_00368DD0[];
extern u32 D_011377B0[];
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
typedef struct { s32 w; } W1;
void ChizuMarkerDraw(void) {
    Picture pic;
    Mark *list[2];
    Mark *m;
    s32 i;
    s32 j;
    MarkRect *r;
    s32 *p;
    f32 x;
    f32 y;
    f32 x2;
    f32 y2;
    f32 s;

    if (D_011800E0 == 0) {
        return;
    }
    PictureLoadImage(D_011444C0, 2, -1, -1);
    shQzero(&pic, 0x44);
    pic.tex = D_011444C0;
    pic.x4 = -1;
    pic.x8 = -1;
    pic.flags |= 1;
    pic.x40 = 3;
    pic.a = 0x80;
    pic.x30 = 0;
    pic.x31 = 1;
    pic.x32 = 0;
    pic.x33 = 1;
    pic.x34 = 0x80;
    pic.flags |= 0x20;
    switch (D_011800E0) {
#ifndef VERSION_2001
    case 36:
        list[0] = &D_00368DD0[36];
        list[1] = 0;
        break;
#endif
    case 7:
    case 8:
        list[0] = &D_00368DD0[7];
        list[1] = &D_00368DD0[8];
        break;
    case 9:
        list[0] = &D_00368DD0[4];
        list[1] = &D_00368DD0[9];
        break;
    case 10:
        list[0] = &D_00368DD0[5];
        list[1] = &D_00368DD0[10];
        break;
    case 28:
        list[0] = &D_00368DD0[28];
        list[1] = &D_00368DD0[20];
        break;
    case 29:
        list[0] = &D_00368DD0[29];
        list[1] = &D_00368DD0[21];
        break;
    case 32:
        list[0] = &D_00368DD0[32];
        list[1] = &D_00368DD0[24];
        break;
    case 33:
        list[0] = &D_00368DD0[33];
        list[1] = &D_00368DD0[25];
        break;
    case 16:
    case 17:
        list[0] = &D_00368DD0[16];
        list[1] = &D_00368DD0[17];
        break;
    case 1:
        list[0] = &D_00368DD0[1];
        list[1] = 0;
        /* fallthrough */
    default:
        list[0] = &D_00368DD0[D_011800E0];
        list[1] = 0;
        break;
    }
    for (i = 0; i < 2; i++) {
        m = list[i];
        if ((m != 0) && (m->first != 0)) {
            for (j = 1; j < (m->end - m->first); j++) {
                if ((D_011377B0[(j + m->first) >> 5] >> ((j + m->first) & 0x1F)) & 1) {
                    p = (m->pos + j) - 1;
                    r = &m->rect[*p & 0x3F];
                    x = vuItof4(((*p >> 19) & 0x1FFF) - 0x1000);
                    y = vuItof4(((*p >> 6) & 0x1FFF) - 0x1000);
                    s = chz_mrk_dat_hotel_gbb / (2.0f - chz_mrk_dat_hotel_gbb);
                    x += s * (x - D_01180170);
                    y += s * (y - D_01180168);
                    x2 = x + (((1.0f + s) * itof(r->u1 - r->u0)) / 2.0f);
                    y2 = y + (((1.0f + s) * itof(r->v1 - r->v0)) / 2.0f);
                    pic.pos[0][0] = vuFtoi4(x);
                    pic.pos[0][1] = vuFtoi4(y);
                    pic.pos[1][0] = vuFtoi4(x2);
                    pic.pos[1][1] = vuFtoi4(y2);
                    pic.flags |= 2;
                    pic.u0 = r->u0 * 0x10;
                    pic.v0 = r->v0 * 0x10;
                    pic.u1 = r->u1 * 0x10;
                    pic.v1 = r->v1 * 0x10;
                    pic.flags |= 4;
                    PictureDraw(&pic);
                }
            }
        }
    }
}
