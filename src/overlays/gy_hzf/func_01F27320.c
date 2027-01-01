/* CFLAGS: -O1,p --orig-mfc1 */
#include "types.h"
#include "sh2_types.h"

#pragma opt_common_subs on
#pragma fast_fptosi on
typedef struct { s16 x, y; } P2;
typedef struct { s16 x, y, z; } P3;
typedef struct { u8 x0, y0, x1, y1; } B4;
typedef struct { s16 x0, y0, x1, y1; } R4;
extern volatile s32 D_11444C0;
extern f32 D_01F29C38, D_01F29C30, D_01F29C28;
extern s8 D_1137C3C[];
extern volatile P2 D_01F29950[][4];
extern volatile B4 D_01F29920[];
extern volatile P3 D_01F29A30[];
extern volatile R4 D_01F299E0[];
void PictureLoadImage(s32, s32, s32, s32);
void shQzero(PicDraw_Data *, s32);
void PictureDraw(PicDraw_Data *);

#define K128(k) { s32 _i = 0x43000000; asm { mtc1 _i, k } }

void func_01F27320(void) {
    volatile PicDraw_Data m;
    s32 i;
    s32 k;
    f32 z;
    f32 f;

    PictureLoadImage(D_11444C0, 2, -1, -1);
    shQzero((PicDraw_Data *)&m, 0x44);
    m.ap = (struct sh2gfw_AREA_HEAD *)D_11444C0;
    m.tex = -1;
    m.clut = -1;
    m.status |= 1;
    f = D_01F29C38;
    asm { mtc1 zero, z }
    if (!(f <= z)) {
        m.x0 = -0xA3A;
        m.y0 = -0x6B;
        m.x1 = -0x53A;
        m.y1 = 0x995;
        m.status |= 2;
        m.us0 = 0;
        m.vt0 = 0;
        m.us1 = 0x4F0;
        m.vt1 = 0x9F0;
        m.status |= 4;
        m.otp = 5;
        { f32 k; K128(k); m.a = (s32)(k * f); }
        m.alpha_a = 0;
        m.alpha_b = 1;
        m.alpha_c = 0;
        m.alpha_d = 1;
        m.alpha_fix = 0x80;
        m.status |= 0x20;
        PictureDraw((PicDraw_Data *)&m);
        for (i = 0; i < 4; i++) {
            k = D_1137C3C[i];
            m.x0 = D_01F29950[k][i].x;
            m.y0 = D_01F29950[k][i].y;
            m.x1 = D_01F29950[k][i].x + (D_01F29920[k].x1 - D_01F29920[k].x0) * 16;
            m.y1 = D_01F29950[k][i].y + (D_01F29920[k].y1 - D_01F29920[k].y0) * 16;
            m.status |= 2;
            m.us0 = D_01F29920[k].x0 * 16;
            m.vt0 = D_01F29920[k].y0 * 16;
            m.us1 = (D_01F29920[k].x1 - 1) * 16;
            m.vt1 = (D_01F29920[k].y1 - 1) * 16;
            m.status |= 4;
            m.otp = 6;
    { f32 k; K128(k); m.a = (s32)(k * D_01F29C38); }
            m.alpha_a = 0;
            m.alpha_b = 1;
            m.alpha_c = 0;
            m.alpha_d = 1;
            m.alpha_fix = 0x80;
            m.status |= 0x20;
            PictureDraw((PicDraw_Data *)&m);
        }
    }
    f = D_01F29C30;
    asm { mtc1 zero, z }
    if (!(f <= z)) {
        m.x0 = 0x183;
        m.y0 = 0x26C;
        m.x1 = 0x983;
        m.y1 = 0xC6C;
        m.status |= 2;
        m.us0 = 0xE00;
        m.vt0 = 0;
        m.us1 = 0x15F0;
        m.vt1 = 0x9F0;
        m.status |= 4;
        m.otp = 5;
        { f32 k; K128(k); m.a = (s32)(k * f); }
        m.alpha_a = 0;
        m.alpha_b = 1;
        m.alpha_c = 0;
        m.alpha_d = 1;
        m.alpha_fix = 0x80;
        m.status |= 0x20;
        PictureDraw((PicDraw_Data *)&m);
    }
    f = D_01F29C28;
    asm { mtc1 zero, z }
    if (!(f <= z)) {
        for (i = 0; i < 10; i++) {
            m.x0 = D_01F29A30[i].x;
            m.y0 = D_01F29A30[i].y;
            m.x1 = D_01F29A30[i].x + (D_01F299E0[i].x1 - D_01F299E0[i].x0) * 16;
            m.y1 = D_01F29A30[i].y + (D_01F299E0[i].y1 - D_01F299E0[i].y0) * 16;
            m.status |= 2;
            m.us0 = D_01F299E0[i].x0 * 16;
            m.vt0 = D_01F299E0[i].y0 * 16;
            m.us1 = (D_01F299E0[i].x1 - 1) * 16;
            m.vt1 = (D_01F299E0[i].y1 - 1) * 16;
            m.status |= 4;
            m.otp = (i <= 2) ? 3 : 4;
    { f32 k; K128(k); m.a = (s32)(k * D_01F29C28); }
            m.alpha_a = 0;
            m.alpha_b = 1;
            m.alpha_c = 0;
            m.alpha_d = 1;
            m.alpha_fix = 0x80;
            m.status |= 0x20;
            PictureDraw((PicDraw_Data *)&m);
        }
    }
}
