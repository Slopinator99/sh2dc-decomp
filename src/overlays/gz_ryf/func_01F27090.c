/* CFLAGS: -O1,p */
#include "types.h"
#include "sh2_types.h"

#pragma opt_common_subs on

typedef struct { s16 x, y; } P2;
typedef struct { P2 p[3]; } Cell;
extern volatile s32 D_11444C0;
extern s8 D_1137C4C[];
extern s8 D_01F29680[][8];
extern Cell D_01F29810[][4];
void PictureLoadImage(s32, s32, s32, s32);
void shQzero(PicDraw_Data *, s32);
void PictureDraw(PicDraw_Data *);
s32 memoFindCodeEntry(s32);

/* Draws the four dials (previous, current, next symbol); r is reused for the wrapped index and the cell id. */
void func_01F27090(void) {
    PicDraw_Data m;
    s32 i;
    s32 r;
    s32 u;
    s32 w;
    s16 x;
    s16 y;

    PictureLoadImage(D_11444C0, 2, -1, -1);
    shQzero(&m, 0x44);
    m.ap = (struct sh2gfw_AREA_HEAD *)D_11444C0;
    m.tex = -1;
    m.clut = -1;
    m.status |= 1;
    m.otp = 3;
    for (i = 0; i < 4; i++) {
        r = D_1137C4C[i] - 1;
        if (r < 0) {
            r = 7;
        }
        r = memoFindCodeEntry(D_01F29680[i][r]);
        u = (r & 7) << 9;
        w = (r >> 3) * 64 * 16;
        m.x0 = x = D_01F29810[r][i].p[0].x;
        m.y0 = y = D_01F29810[r][i].p[0].y;
        m.x1 = x + 0x200;
        m.y1 = y + 0x100;
        m.status |= 2;
        m.us0 = u;
        m.vt0 = w;
        m.us1 = u + 0x1F0;
        m.vt1 = w + 0xF0;
        m.status |= 4;
        PictureDraw(&m);
        r = memoFindCodeEntry(D_01F29680[i][D_1137C4C[i]]);
        u = (r & 7) << 9;
        w = ((r >> 3) * 64 + 0x10) * 16;
        m.x0 = x = D_01F29810[r][i].p[1].x;
        m.y0 = y = D_01F29810[r][i].p[1].y;
        m.x1 = x + 0x200;
        m.y1 = y + 0x200;
        m.status |= 2;
        m.us0 = u;
        m.vt0 = w;
        m.us1 = u + 0x1F0;
        m.vt1 = w + 0x1F0;
        m.status |= 4;
        PictureDraw(&m);
        r = D_1137C4C[i] + 1;
        if (r >= 8) {
            r = 0;
        }
        r = memoFindCodeEntry(D_01F29680[i][r]);
        u = (r & 7) << 9;
        w = ((r >> 3) * 64 + 0x30) * 16;
        m.x0 = x = D_01F29810[r][i].p[2].x;
        m.y0 = y = D_01F29810[r][i].p[2].y;
        m.x1 = x + 0x200;
        m.y1 = y + 0x100;
        m.status |= 2;
        m.us0 = u;
        m.vt0 = w;
        m.us1 = u + 0x1F0;
        m.vt1 = w + 0xF0;
        m.status |= 4;
        PictureDraw(&m);
    }
}
