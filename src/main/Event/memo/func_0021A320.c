/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
extern s32 D_011444C0; extern s8 D_01137C38[]; typedef struct { s16 x, y; } P2; typedef struct { s16 x0, y0, x1, y1; } P4; extern P2 D_00375290[][4]; extern P4 D_00375170[][4]; void PictureLoadImage(s32, s32, s32, s32); void shQzero(void *, s32); void PictureDraw(PicDraw_Data *);
void MemoPictureLayerDrawGuruguru(void) {
    PicDraw_Data pic;
    s32 i;
    s32 no;
    s16 x;
    s16 y;
    PictureLoadImage(D_011444C0, 2, -1, -1);
    shQzero(&pic, 0x44);
    pic.ap = (struct sh2gfw_AREA_HEAD *)D_011444C0;
    pic.tex = -1;
    pic.clut = -1;
    pic.status |= 1;
    pic.otp = 3;
    pic.a = 0x80;
    pic.alpha_a = 0;
    pic.alpha_b = 1;
    pic.alpha_c = 0;
    pic.alpha_d = 1;
    pic.alpha_fix = 0x80;
    pic.status |= 0x20;
    for (i = 0; i < 4; i++) {
        no = D_01137C38[i];
        x = D_00375290[no][i].x;
        pic.x0 = x;
        y = D_00375290[no][i].y;
        pic.y0 = y;
        pic.x1 = x + (D_00375170[no][i].x1 - D_00375170[no][i].x0) * 16;
        pic.y1 = y + (D_00375170[no][i].y1 - D_00375170[no][i].y0) * 16;
        pic.status |= 2;
        pic.us0 = D_00375170[no][i].x0 * 16;
        pic.vt0 = D_00375170[no][i].y0 * 16;
        pic.us1 = (D_00375170[no][i].x1 - 1) * 16;
        pic.vt1 = (D_00375170[no][i].y1 - 1) * 16;
        pic.status |= 4;
        PictureDraw(&pic);
    }
}
