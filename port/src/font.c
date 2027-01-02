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
