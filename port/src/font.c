/* Letters (src/Font/font.c). See port_font.h. */
#include "port_font.h"

u32 fontGetData(FontReader *r) {
    u32 v;
    if (r->pos >= 30) {
        r->bits |= ((u64)*r->src++ << 32) >> r->pos;
        r->pos -= 32;
    }
    r->pos += 3;
    v = (u32)r->bits & 7;
    r->bits >>= 3;
    return v;
}

/* how many empty dots follow the first one after a 7: 3 bits, longer rows use more */
static s32 emptyDots(FontReader *r) {
    s32 i, n;
    for (i = 0; i < 3; i++) {
        n = (s32)fontGetData(r);
        if (n) return n + 7 * i;
    }
    n = (s32)fontGetData(r);
    n |= (s32)fontGetData(r) << 3;
    if (n) return n + 21;
    n = (s32)fontGetData(r);
    n |= (s32)fontGetData(r) << 3;
    n |= (s32)fontGetData(r) << 6;
    return n + 84;
}
void fontUnpack(u8 *d, const u32 *src, s32 w, s32 h) { /* the second half of fontLoad */
    FontReader r = {0, 32, 0};
    s32 x, y, empty = 0;
    r.src = src;
    for (y = 0; y < h; y++, d += 256) {
        for (x = 0; x < w; x++) {
            u32 dot = 0;
            if (empty) empty--;
            else if ((dot = fontGetData(&r)) == 7) {
                dot = 0;
                empty = emptyDots(&r);
            }
            if (x & 1) d[x / 2] = (u8)(d[x / 2] | dot << 4);
            else d[x / 2] = (u8)dot;
        }
    }
}

static u64 pair(s32 a, s32 b) { return (u64)(a & 0xFFFF) | (u64)(b & 0xFFFF) << 16; }
static u64 corner(s32 x, s32 y, s32 z) { return pair(x, y) | (u64)(u32)z << 32; }

/* One letter as a strip of four corners: { color, uv, xyz, uv, xyz } for the top and the bottom. Nothing if it is outside of the picture. */
void fontPut(FontOut *o, const FontChar *c, s32 z) {
    u64 *d = o->out;
    s32 x0 = c->x + o->x, y0 = c->y + o->y, x1 = x0 + c->w, y1 = y0 + c->h;
    s32 u0 = c->u * 16, v0 = c->v * 16, u1 = u0 + c->uw, v1 = v0 + c->vh;
    if (x1 < 0x7000 || y1 < 0x7000 || x0 > 0x9000 || y0 > 0x9000) return;
    z += o->z;
    d[0] = c->colorTop;
    d[1] = pair(u0, v0);
    d[2] = corner(x0, y0, z);
    d[3] = pair(u1, v0);
    d[4] = corner(x1, y0, z);
    d[5] = c->colorBottom;
    d[6] = pair(u0, v1 - 8); /* half a dot higher than on the right, as in the original */
    d[7] = corner(x0, y1, z);
    d[8] = pair(u1, v1);
    d[9] = corner(x1, y1, z);
    o->out = d + 10;
}
