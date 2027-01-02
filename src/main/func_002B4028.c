/* CC: ee-gcc -O2 -G0 */
/* mpegSetupMotionComp: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

typedef void (*Fn)(); typedef struct { u8 y[16][16]; u8 cb[8][8], cr[8][8]; } Mb; typedef struct { u8 y[16][32]; u8 c[16][16]; } Rb;
typedef struct { u8 *out; s32 shift, rows, rowsBelow, stride; void * left; void * right; } Blk;
typedef struct { Mb *refs; Mb *coef; void * src[4]; void * dst[4]; Fn f0[4]; Fn f1[4]; Blk y[4], uv[4]; s32 out, n, q[3], skipped; } B;
typedef struct { u8 _0[0x590]; B b[2]; s32 mbIndex, x814, bitsStale; Rb *mbWork; } C;
typedef struct { u8 * data; s32 width, height, mbWidth, mbHeight; } Rf;
#define MPEG_B B
#define MPEG_CTX C
#include "mpeg_2001.h"
extern Fn D_003B2098[], D_003B20B8[];
void mpegSetupMotionComp(MPEG_P_ Rf *r, s32 my, s32 a3, s32 dy, s32 h, s32 mx, s32 oy, s32 vx, s32 vy, s32 fld, s32 k)
{
    s32 q;
    s32 dy2;
    s32 h2;
    s32 Y;
    s32 X;
    s32 bx2;
    s32 hy;
    Rb *base = MPG(mbWork);
    s32 fl;
    s32 fl2;
    s32 bx;
    s32 mb;
    s32 by2;
    s32 v;
    s32 by;
    s32 hx;
    s32 cx;
    Mb *buf;
    Mb *b2;
    s32 n = MPG(b)[MPG(mbIndex)].n;
    s32 cy;
    Blk *y = &MPG(b)[MPG(mbIndex)].y[n];
    Blk *uv = &MPG(b)[MPG(mbIndex)].uv[n];

    X = (vx >> 1) + mx;
    if (fld) Y = ((vy >> 1) << 1) + (oy + (dy + my));
    else Y = (vy >> 1) + (oy + (dy + my));
    bx = X >> 4;
    by = Y >> 4;
    mb = bx * r->mbHeight + by;
    Y = Y - by * 16;
    hx = vx & 1;
    y->shift = X - bx * 16;
    y->out = base->y[a3 + dy];
    hy = vy & 1;
    if (hy) {
        if (Y + (h << fld) >= 16) {
            s32 v = (16 >> fld) - (Y >> fld) - 1;
            y->rows = v;
            y->rowsBelow = h - v;
        } else {
            y->rows = h;
            y->rowsBelow = 0;
        }
    } else {
        if (Y + (h << fld) >= 17) {
            s32 v = (16 >> fld) - (Y >> fld);
            y->rows = v;
            y->rowsBelow = h - v;
        } else {
            y->rows = h;
            y->rowsBelow = 0;
        }
    }
    buf = &MPG(b)[MPG(mbIndex)].refs[n * 4];
    y->left = buf->y[Y];
    y->right = (buf + 2)->y[Y];
    y->stride = 16 << fld;
    fl = (k << 2) | (hx << 1) | hy;
    cx = vx / 2;
    cy = vy / 2;
V2001(    h2 = h >> 1;
    dy2 = dy >> 1;,     dy2 = dy >> 1;
    h2 = h >> 1;)
    X = (cx >> 1) + (mx >> 1);
    if (fld) Y = (((cy >> 1) << 1) + dy2) + ((oy >> 1) + my);
    else Y = ((cy >> 1) + dy2) + ((oy >> 1) + my);
    bx2 = X >> 3;
    by2 = Y >> 3;
    Y = Y - by2 * 8;
    hx = cx & 1;
    hy = cy & 1;
    uv->shift = X - bx2 * 8;
    uv->out = base->c[a3 + dy2];
    if (hy) {
        if (Y + (h2 << fld) > 7) {
            s32 v = (8 >> fld) - (Y >> fld) - 1;
            uv->rows = v;
            uv->rowsBelow = h2 - v;
        } else {
            uv->rows = h2;
            uv->rowsBelow = 0;
        }
    } else {
        if (Y + (h2 << fld) > 8) {
            s32 v = (8 >> fld) - (Y >> fld);
            uv->rows = v;
            uv->rowsBelow = h2 - v;
        } else {
            uv->rows = h2;
            uv->rowsBelow = 0;
        }
    }
    q = (bx2 - bx) * 2 + (by2 - by);
    uv->left = (buf + q)->cb[Y];
    uv->right = (buf + q + 2)->cb[Y];
    uv->stride = 8 << fld;
    fl2 = (k << 2) | (hx << 1) | hy;
    MPG(b)[MPG(mbIndex)].src[n] = &((Mb *)r->data)[mb];
    MPG(b)[MPG(mbIndex)].f0[n] = D_003B2098[fl];
    MPG(b)[MPG(mbIndex)].dst[n] = &((Mb *)r->data)[mb + r->mbHeight];
    MPG(b)[MPG(mbIndex)].f1[n] = D_003B20B8[fl2];
    MPG(b)[MPG(mbIndex)].n += 1;
}
