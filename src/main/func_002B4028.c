/* CC: ee-gcc -O2 -G0 */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef void (*Fn)(); typedef struct { u8 y[16][16]; u8 cb[8][8], cr[8][8]; } Mb; typedef struct { u8 y[16][32]; u8 c[16][16]; } Rb;
typedef struct { u8 *x0; s32 x4, x8, xC, x10; void * x14; void * x18; } Blk;
typedef struct { Mb *x0; Mb *x4; void * src[4]; void * dst[4]; Fn f0[4]; Fn f1[4]; Blk y[4], uv[4]; s32 x128, n, q[3], x13C; } B;
typedef struct { u8 _0[0x590]; B b[2]; s32 x810, x814, x818; Rb *x81C; } C;
typedef struct { u8 * x0; s32 x4, x8, xC, x10; } Rf;
#define MPEG_B B
#define MPEG_CTX C
#include "mpeg_2001.h"
extern Fn D_003B2098[], D_003B20B8[];
void func_002B4028(MPEG_P_ Rf *r, s32 my, s32 a3, s32 dy, s32 h, s32 mx, s32 oy, s32 vx, s32 vy, s32 fld, s32 k)
{
    s32 q;
    s32 dy2;
    s32 h2;
    s32 Y;
    s32 X;
    s32 bx2;
    s32 hy;
    Rb *base = MPG(x81C);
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
    s32 n = MPG(b)[MPG(x810)].n;
    s32 cy;
    Blk *y = &MPG(b)[MPG(x810)].y[n];
    Blk *uv = &MPG(b)[MPG(x810)].uv[n];

    X = (vx >> 1) + mx;
    if (fld) Y = ((vy >> 1) << 1) + (oy + (dy + my));
    else Y = (vy >> 1) + (oy + (dy + my));
    bx = X >> 4;
    by = Y >> 4;
    mb = bx * r->x10 + by;
    Y = Y - by * 16;
    hx = vx & 1;
    y->x4 = X - bx * 16;
    y->x0 = base->y[a3 + dy];
    hy = vy & 1;
    if (hy) {
        if (Y + (h << fld) >= 16) {
            s32 v = (16 >> fld) - (Y >> fld) - 1;
            y->x8 = v;
            y->xC = h - v;
        } else {
            y->x8 = h;
            y->xC = 0;
        }
    } else {
        if (Y + (h << fld) >= 17) {
            s32 v = (16 >> fld) - (Y >> fld);
            y->x8 = v;
            y->xC = h - v;
        } else {
            y->x8 = h;
            y->xC = 0;
        }
    }
    buf = &MPG(b)[MPG(x810)].x0[n * 4];
    y->x14 = buf->y[Y];
    y->x18 = (buf + 2)->y[Y];
    y->x10 = 16 << fld;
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
    uv->x4 = X - bx2 * 8;
    uv->x0 = base->c[a3 + dy2];
    if (hy) {
        if (Y + (h2 << fld) > 7) {
            s32 v = (8 >> fld) - (Y >> fld) - 1;
            uv->x8 = v;
            uv->xC = h2 - v;
        } else {
            uv->x8 = h2;
            uv->xC = 0;
        }
    } else {
        if (Y + (h2 << fld) > 8) {
            s32 v = (8 >> fld) - (Y >> fld);
            uv->x8 = v;
            uv->xC = h2 - v;
        } else {
            uv->x8 = h2;
            uv->xC = 0;
        }
    }
    q = (bx2 - bx) * 2 + (by2 - by);
    b2 = &buf[q];
    uv->x14 = b2->cb[Y];
    fl2 = (k << 2) | (hx << 1) | hy;
    uv->x18 = b2[2].cb[Y];
    uv->x10 = 8 << fld;
    MPG(b)[MPG(x810)].f0[n] = D_003B2098[fl];
    MPG(b)[MPG(x810)].src[n] = ((Mb *)r->x0) + mb;
    MPG(b)[MPG(x810)].dst[n] = ((Mb *)r->x0) + (mb + r->x10);
    MPG(b)[MPG(x810)].f1[n] = D_003B20B8[fl2];
    MPG(b)[MPG(x810)].n += 1;
}
