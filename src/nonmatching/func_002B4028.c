/* CC: ee-gcc -O2 -G0 */
/* NON_MATCHING near-match: libmpeg motion compensation setup. Same length and structure; 176 of 263 instructions differ, 59 when
 * register names are ignored (order of the last stores and of the chroma part).
 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef void (*Fn)(); typedef struct { u8 b[0x180]; } Mb;
typedef struct { u8 * x0; s32 x4, x8, xC, x10; u8 * x14; u8 * x18; } Blk;
typedef struct { Mb * x0; Mb * x4; Mb * src[4]; Mb * dst[4]; Fn f0[4], f1[4]; Blk y[4], uv[4]; s32 x128, n, q[3], x13C; } B;
typedef struct { u8 _0[0x590]; B b[2]; s32 x810, x814, x818; u8 * x81C; } C;
typedef struct { Mb * x0; s32 x4, x8, xC, x10; } Rf;
extern Fn D_003B2098[], D_003B20B8[];
void func_002B4028(C *c, Rf *r, s32 my, s32 a3, s32 dy, s32 h, s32 mx, s32 oy, s32 vx, s32 vy, s32 fld, s32 k)
{ u8 * base = c->x81C; s32 n = c->b[c->x810].n; Blk *y = &c->b[c->x810].y[n]; Blk *uv = &c->b[c->x810].uv[n]; s32 mb, hy, X2, bx, h2, bx2, cy, fl, fl2, hx, Y2, X, by, by2, Y, v, q, cx, hx2, hy2; u8 * buf;
X = (vx >> 1) + mx; if (fld) Y = ((vy >> 1) << 1) + (oy + (dy + my)); else Y = (vy >> 1) + (oy + (dy + my)); bx = X >> 4; by = Y >> 4; mb = bx * r->x10 + by; Y = Y - by * 16; y->x4 = X - bx * 16; y->x0 = (a3 + dy) * 32 + base; hy = vy & 1; hx = vx & 1;
if (hy) { if (Y + (h << fld) > 16 - 1) { s32 v = (16 >> fld) - (Y >> fld) - 1; y->x8 = v; y->xC = h - v; } else { y->x8 = h; y->xC = 0; } } else { if (Y + (h << fld) > 17 - 1) { s32 v = (16 >> fld) - (Y >> fld); y->x8 = v; y->xC = h - v; } else { y->x8 = h; y->xC = 0; } }
buf = (u8 *)(c->b[c->x810].x0 + n * 4); h2 = h >> 1; y->x10 = 16 << fld; y->x14 = buf + Y * 16; fl = (k * 4) | (hx * 2) | hy; cy = vy / 2; y->x18 = buf + (Y * 16 + 0x300); cx = vx / 2; X2 = (mx >> 1) + (cx >> 1); if (fld) Y2 = ((dy >> 1) + my) + ((cy >> 1) << 1) + (oy >> 1); else Y2 = ((dy >> 1) + my) + (cy >> 1) + (oy >> 1); bx2 = X2 >> 3; by2 = Y2 >> 3; hy = cy & 1; uv->x4 = X2 - bx2 * 8; Y2 = Y2 - by2 * 8; uv->x0 = base + (a3 + (dy >> 1)) * 16 + 0x200; hx2 = cx & 1;
if (hy) { if (Y2 + (h2 << fld) > 8 - 1) { uv->x8 = (8 >> fld) - (Y2 >> fld) - 1; uv->xC = h2 - uv->x8; } else { uv->x8 = h2; uv->xC = 0; } } else { if (Y2 + (h2 << fld) > 9 - 1) { uv->x8 = (8 >> fld) - (Y2 >> fld); uv->xC = h2 - uv->x8; } else { uv->x8 = h2; uv->xC = 0; } }
fl2 = (k << 2) | (hx2 << 1) | hy; uv->x10 = 8 << fld; q = (bx2 - bx) * 2 + by2 - by; uv->x14 = buf + q * 0x180 + (Y2 * 8 + 0x100); c->b[c->x810].f1[n] = D_003B20B8[fl2]; c->b[c->x810].f0[n] = D_003B2098[fl]; c->b[c->x810].src[n] = r->x0 + mb; uv->x18 = buf + q * 0x180 + (Y2 * 8 + 0x400); c->b[c->x810].dst[n] = r->x0 + (mb + r->x10); c->b[c->x810].n += 1; }
