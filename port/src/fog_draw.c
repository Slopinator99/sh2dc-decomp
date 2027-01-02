/* Drawing of the fog particles (src/Fog/fog.c fogMakePacket, fog_blow.c fogMakePacket2). See port_fog.h. */
#include "port_fog.h"
#include "port_vu.h"

s32 fogCell(const f32 *pos, const f32 *centre, const FogConst *c) {
    s32 r = 0;
    int i;
    for (i = 0; i < 3; i++) r |= portToInt(fpClamp((pos[i] - centre[i]) * c->cellScale + 2.0f, 0.0f, 3.0f)) << (2 * i);
    return r;
}

void fogDepthRange(FogDraw *k, s32 lastSum, f32 far, s32 nearest) {
    f32 z = 64.0f + portDiv(portFromInt(lastSum / 64), far), half;
    if (nearest) z = 64.0f;
    if (far > 700.0f) z = 64.0f + far - 700.0f;
    half = (32767.0f - z) * 0.5f;
    k->depthMid = half + z;
    k->depthHalf = half;
    k->nearDepth = z;
    k->nearFull = 512.0f + z;
}

/* the part after the point, between 0 and 1 */
static f32 uvWrap(f32 x, int up) {
    x = x - portFromInt(portToInt(x));
    return up ? x + 1.0f : x;
}
static void corner(FogSprite *s, int i, f32 u, f32 v, f32 x, f32 y) {
    s->p[i].u = u;
    s->p[i].v = v;
    s->p[i].x = portToFix4(x);
    s->p[i].y = portToFix4(y);
}

s32 fogMakeSprites(FogSprite *out, FogPart *p, s32 n, const FogView *view, s32 blink, s32 ownSize, s32 *depthSum) {
    const FogDraw *k = &view->k;
    f32 d[4], level, invLevel;
    s32 num = 0, i;
    vuSub(d, view->target, view->eye);
    /* how level the view is: 1 = straight ahead, 0 = straight down */
    level = portSqrt(1.0f - portDiv(d[1] * d[1], d[0] * d[0] + d[1] * d[1] + d[2] * d[2]));
    invLevel = portDiv(1.0f, level);
    for (; n > 0; n--, p++) {
        FogSprite *s = &out[num];
        f32 c[4], m[4], q, size, limit, alpha, h, fade, squash, shear, stretchX, stretchY, ax, ay, bx, by, u, v, lit, turn[2];
        f32 fadeHeight = k->fadeHeight, invFadeHeight = k->invFadeHeight, particleSize = k->size;
        s32 light = 0x80, rgba[4];
        vuApplyMatrix(c, (f32(*)[4])view->viewProj, p->pos);
        q = portDiv(1.0f, c[3]);
        alpha = p->alpha;
        if (alpha <= 0.0f) continue;
        vuScaleXYZ(c, c, q);
        limit = k->screenSize * q;
        if (c[2] < 0.0f) continue;
        if (k->halfWidth - (portAbs(c[0] - k->screenX) - limit) < 0.0f || k->halfHeight - (portAbs(c[1] - k->screenY) - limit) < 0.0f ||
            k->depthHalf - portAbs(c[3] - k->depthMid) < 0.0f) continue;
        if (blink) {
            light = portToInt(k->blinkBase - k->blinkSlope * vuDist(p->pos, view->light));
            if (light <= 0) continue;
        }
        if (ownSize) {
            fadeHeight = p->wind[0];
            invFadeHeight = portDiv(1.0f, fadeHeight);
            particleSize = fadeHeight * k->windSize;
        }
        /* near the floor: fainter, and flat if the view is level */
        h = k->floorY - p->pos[1];
        if (h < 0.0f) {
            if (ownSize) p->dying = 100;
            continue;
        }
        fade = squash = 1.0f;
        if (fadeHeight - h > 0.0f) {
            fade = h * invFadeHeight;
            if (fade < level) squash = fade * invLevel;
        }
        if (c[3] < k->nearFull) alpha = alpha * ((c[3] - k->nearDepth) * k->nearInv);
        alpha = alpha * fade;
        size = q * particleSize;

        /* longer along its way on the screen, thinner across */
        for (i = 0; i < 2; i++) m[i] = view->view[0][i] * p->vel[0] + view->view[1][i] * p->vel[1] + view->view[2][i] * p->vel[2];
        shear = m[0] * m[1];
        shear = shear < 0.0f ? 0.0f - k->shear * portSqrt(shear) : k->shear * portSqrt(shear);
        stretchX = k->stretch * portSqrt(m[0]);
        stretchY = k->stretch * portSqrt(m[1]);
        ax = portMax(1.0f - shear - stretchX, k->minSize) * size;
        ay = portMax(1.0f - shear - stretchY, k->minSize) * size * k->aspect;
        bx = 0.0f - portMax(1.0f + shear - stretchX, k->minSize) * size;
        by = portMax(1.0f + shear - stretchY, k->minSize) * size * k->aspect;

        /* the picture slides by the turn of the view since the last time */
        vuSubXYZ(d, p->pos, view->eye);
        d[3] = 0.0f;
        vuNormalize(d, d);
        vuSub(m, d, p->x30);
        vuCopy(p->x30, d);
        for (i = 0; i < 2; i++) turn[i] = (view->view[0][i] * m[0] + view->view[1][i] * m[1] + view->view[2][i] * m[2]) * k->uvTurn;
        u = p->x40[0] - turn[0];
        v = p->x40[1] - turn[1];
        p->x40[1] = uvWrap(v, v < 0.0f || (v == 0.0f && u == 0.0f));
        p->x40[0] = uvWrap(u, u <= 0.0f);
        u = p->x40[0];
        v = p->x40[1];

        corner(s, 0, u, v, c[0], c[1]);
        corner(s, 1, u - k->uvSize, v - k->uvSize, c[0] - ax, c[1] - ay);
        corner(s, 2, u + k->uvSize, v - k->uvSize, c[0] - bx, c[1] - by);
        corner(s, 3, u + k->uvSize, v + squash * k->uvSize, c[0] + ax, c[1] + ay * squash);
        corner(s, 4, u - k->uvSize, v + squash * k->uvSize, c[0] + bx, c[1] + by * squash);

        lit = portFromInt(light);
        if (light < 0x20) alpha = alpha * k->blinkDark; /* the original most likely means alpha * lit * blinkDark, but uses the 1 of the comparison for lit */
        for (i = 0; i < 4; i++) rgba[i] = portToInt(portFromInt(view->colour[i]) * k->alphaScale * (i == 3 ? alpha : lit)) & 255;
        if (!rgba[3]) continue;
        s->rimColour = (u32)rgba[0] | (u32)rgba[1] << 8 | (u32)rgba[2] << 16;
        s->colour = s->rimColour | (u32)rgba[3] << 24;
        s->z = portToInt(c[2]);
        s->sortZ = portToFix4(c[3]);
        *depthSum += s->z;
        num++;
    }
    return num;
}
