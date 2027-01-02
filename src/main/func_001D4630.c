/* CFLAGS: -O2,p */
/* ChizuCurrentPositionDraw: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "sh_picture.h"
#include "sh2_types.h"
#include "sub_character.h"

void shQzero(PicDraw_Data *, s32);
void PictureDraw(PicDraw_Data *);
void PictureLoadImage(sh2gfw_AREA_HEAD *, int, int, int);
f32 shSinF(f32);
f32 shCosF(f32);
s32 RoomNameJms(void);
void mapGetPlayerPos(f32 *, f32 *);
typedef struct { s16 u0; s16 v0; s16 u1; s16 v1; } MarkRect;
extern SubCharacter *D_003FF780;
extern s32 D_01137CC0;
extern u32 D_011377B0[];
extern s32 D_011800E0;
extern f32 chz_mrk_dat_hotel_gbb;
extern f32 D_01180168;
extern f32 D_01180170;
extern MarkRect D_00369190[2];
void ChizuCurrentPositionDraw(void) {
    Picture pic;
    f32 q[2][4][2];
    f32 x;
    f32 y;
    f32 s;
    f32 c;
    f32 k;
    s32 i;
    s32 j;
#if !(defined(VERSION_2001) && !defined(VERSION_PAL) && !defined(VERSION_JP))
    s32 map;
#endif

#if !(defined(VERSION_2001) && !defined(VERSION_PAL) && !defined(VERSION_JP))
    map = RoomNameJms();
#endif
    if (D_011800E0 == 1) {
#if defined(VERSION_2001) && !defined(VERSION_PAL) && !defined(VERSION_JP)
        switch (RoomNameJms()) {
#else
        switch (map) {
#endif
        case 1:
        case 2:
        case 3:
            break;
        case 14:
            if (((D_011377B0[381 >> 5] >> (381 & 0x1F)) & 1) == 0) {
                return;
            }
            break;
        default:
            return;
        }
    }
    mapGetPlayerPos(&x, &y);
#if defined(VERSION_2001) && !defined(VERSION_PAL) && !defined(VERSION_JP)
    if ((D_011800E0 == 16) || (D_011800E0 == 17)) {
#else
    if ((D_011800E0 == 16) || (D_011800E0 == 17) || (map == 1) || (map == 5)) {
#endif
            s = shSinF(D_003FF780->rot.y - 1.5707964f);
            c = shCosF(D_003FF780->rot.y - 1.5707964f);
    } else if ((D_011800E0 == 18) || (D_011800E0 == 19)) {
            s = shSinF(1.5707964f + D_003FF780->rot.y);
            c = shCosF(1.5707964f + D_003FF780->rot.y);
#if !(defined(VERSION_2001) && !defined(VERSION_PAL) && !defined(VERSION_JP))
    } else if ((map == 10) || (map == 9) || (map == 11) || (map == 92)) {
            s = shSinF(D_003FF780->rot.y - 3.1415927f);
            c = shCosF(D_003FF780->rot.y - 3.1415927f);
#endif
    } else {
            s = shSinF(D_003FF780->rot.y);
            c = shCosF(D_003FF780->rot.y);
    }
    q[0][0][0] = (-10.0f * c) - (-16.0f * s);
    q[0][0][1] = (-10.0f * s) + (-16.0f * c);
    q[0][1][0] = (10.0f * c) - (-16.0f * s);
    q[0][1][1] = (10.0f * s) + (-16.0f * c);
    q[0][2][0] = (-10.0f * c) - (16.0f * s);
    q[0][2][1] = (-10.0f * s) + (16.0f * c);
    q[0][3][0] = (10.0f * c) - (16.0f * s);
    q[0][3][1] = (10.0f * s) + (16.0f * c);
    for (i = 0; i < 4; i++) {
        q[1][i][0] = 2.0f + q[0][i][0];
        q[1][i][1] = 0.5f + q[0][i][1];
    }
    k = chz_mrk_dat_hotel_gbb / (2.0f - chz_mrk_dat_hotel_gbb);
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 4; j++) {
            q[i][j][0] *= 0.8f;
            q[i][j][0] += x;
            q[i][j][1] += y;
            q[i][j][0] += k * (q[i][j][0] - D_01180170);
            q[i][j][1] += k * (q[i][j][1] - D_01180168);
        }
    }
    PictureLoadImage((sh2gfw_AREA_HEAD *)&D_01137CC0, 6, -1, -1);
    shQzero((PicDraw_Data *)&pic, 0x44);
    pic.ap = (s32)&D_01137CC0;
    pic.tex = -1;
    pic.clut = -1;
    pic.status |= 1;
    pic.a = 0x80;
    pic.alpha_a = 0;
    pic.alpha_b = 1;
    pic.alpha_c = 0;
    pic.alpha_d = 1;
    pic.alpha_fix = 0x80;
    pic.status |= 0x20;
    for (i = 0; i < 2; i++) {
        pic.otp = 8 - i;
        pic.pos[0][0] = vuFtoi4(q[i][0][0]);
        pic.pos[0][1] = vuFtoi4(q[i][0][1]);
        pic.pos[1][0] = vuFtoi4(q[i][1][0]);
        pic.pos[1][1] = vuFtoi4(q[i][1][1]);
        pic.status |= 2;
        pic.pos[2][0] = vuFtoi4(q[i][2][0]);
        pic.pos[2][1] = vuFtoi4(q[i][2][1]);
        pic.pos[3][0] = vuFtoi4(q[i][3][0]);
        pic.pos[3][1] = vuFtoi4(q[i][3][1]);
        pic.status |= 0x80;
        pic.us0 = D_00369190[i].u0;
        pic.vt0 = D_00369190[i].v0;
        pic.us1 = D_00369190[i].u1;
        pic.vt1 = D_00369190[i].v1;
        pic.status |= 4;
        PictureDraw((PicDraw_Data *)&pic);
    }
}
