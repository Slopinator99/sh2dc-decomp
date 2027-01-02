/* Fog particles: movement against walls, characters and each other (src/Fog/fog.c, fog_blow.c). See port_fog.h. */
#include "port_fog.h"
#include "port_functions.h"

static void randV(f32 *d) {
    int i;
    for (i = 0; i < 3; i++) d[i] = shRandF();
}
static f32 dot3(const f32 *a, const f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }

/* A new particle at a random place, `range` = { size at the start, size later, speed, flatness }. `flat`: only above the centre, less high.
 * The original leaves x40[0] undefined. */
void fog_init_part_sub(FogPart *p, const f32 *range, const f32 *centre, s32 flat, s32 type) {
    f32 a[3], b[3], w[3];
    int i;
    randV(a);
    randV(b);
    randV(w);
    for (i = 0; i < 3; i++) {
        p->pos[i] = (a[i] + a[i] - 1.0f) * range[0] + centre[i];
        p->vel[i] = (b[i] + b[i] - 1.0f) * range[2];
        p->wind[i] = w[i] - 0.5f;
    }
    if (flat) p->pos[1] = (0.0f - portAbs(p->pos[1])) * range[3];
    p->pos[3] = 1.0f;
    p->vel[3] = p->wind[3] = 0.0f;
    portSet4(p->x30, 0.0f, 0.0f, -1.0f, 0.0f);
    randV(a);
    randV(b);
    p->x40[0] = 0.0f;
    p->x40[1] = b[0];
    p->alpha = p->vel[2];
    p->cell = 0;
    p->fade = portFromInt(type);
    p->fadeSpeed = 0.0f;
    p->hits = p->dying = 0;
}
/* A particle that is gone comes back at a random place. `bias` should be 0.5 as above, but the original forgot to load it and takes what is
 * left in the register. */
void fog_part_newpos(FogPart *p, const f32 *range, const f32 *centre, f32 bias) {
    f32 a[3], b[3], w[3];
    int i;
    randV(a);
    randV(b);
    randV(w);
    for (i = 0; i < 3; i++) {
        p->pos[i] = (a[i] + a[i] - 1.0f) * range[1] + centre[i];
        p->vel[i] = (b[i] + b[i] - 1.0f) * range[2];
        p->wind[i] = w[i] - bias;
    }
    p->pos[1] *= range[3];
    p->pos[3] = 1.0f;
    p->vel[3] = p->wind[3] = 0.0f;
    portSet4(p->x30, 0.0f, 0.0f, -1.0f, 0.0f);
    randV(a);
    randV(b);
    p->x40[0] = a[0];
    p->x40[1] = b[0];
    p->alpha = 0.0f;
    p->cell = 0;
    p->fade = p->fadeSpeed = 0.0f;
    p->hits = p->dying = 0;
}
/* Picks the balls near the centre, finds the cells each one is in, and sorts them into balls and upright cylinders. */
void fog_load_objdata(FogBall *balls, s32 *ballNum, FogBall *tall, s32 *tallNum, const FogBall *list, s32 n, const FogConst *c) {
    *ballNum = *tallNum = 0;
    for (; n > 0; n--, list++) {
        s32 e[3], x, y, z, i;
        u64 cells = 0;
        for (i = 0; i < 3; i++) {
            f32 v = (list->pos[i] - c->centre[i]) * c->cellScale;
            if (!(portAbs(v) - 2.5f < 0.0f)) break;
            e[i] = portToInt(v + 2.5f);
        }
        if (i < 3) continue;
        /* a ball near the edge e between two cells counts for both */
        for (z = e[2] - 1; z <= e[2]; z++) {
            for (x = e[0] - 1; x <= e[0]; x++) {
                if (x < 0 || x > 3 || z < 0 || z > 3) continue;
                if (!list->tall) {
                    for (y = e[1] - 1; y <= e[1]; y++)
                        if (y >= 0 && y <= 3) cells |= (u64)1 << (x | y << 2 | z << 4);
                } else { /* y points down: all cells below the top */
                    for (y = e[1] < 1 ? 0 : e[1] - 1; y <= 3; y++) cells |= (u64)1 << (x | y << 2 | z << 4);
                }
            }
        }
        if (!list->tall) {
            balls[*ballNum] = *list;
            balls[(*ballNum)++].cells = cells;
        } else {
            tall[*tallNum] = *list;
            tall[*tallNum].vel[1] = 0.0f;
            tall[(*tallNum)++].cells = cells;
        }
    }
}
/* Moves the particle and lets it slide along walls: the speed towards a wall is taken away, the speed as a whole stays the same. */
void fog_part_wall(FogPart *p, const FogWall *w, s32 n, const FogConst *c) {
    s32 hits = 0;
    int i;
    for (; n > 0; n--, w++) {
        f32 d[3], v[3], dist, gap, k, q, len;
        int outside = 0;
        for (i = 0; i < 3; i++) d[i] = p->pos[i] - w->point[i];
        dist = dot3(d, w->normal);
        gap = portAbs(dist) - c->wallOffset;
        if (!(gap - c->wallWidth < 0.0f)) continue;
        for (i = 0; i < 3; i++) {
            f32 foot = p->pos[i] - w->normal[i] * dist;
            if (foot - w->min[i] < 0.0f || w->max[i] - foot < 0.0f) outside = 1;
        }
        if (outside) continue;
        if (dist <= 0.0f) hits += 100;
        k = dot3(p->vel, w->normal);
        if (gap < 0.0f) {
            hits++;
            for (i = 0; i < 3; i++) p->pos[i] -= w->normal[i] * gap;
        } else {
            k *= (c->wallWidth - gap) * c->wallInvWidth;
        }
        for (i = 0; i < 3; i++) v[i] = p->vel[i] - w->normal[i] * k;
        len = dot3(v, v);
        q = dot3(p->vel, p->vel);
        if (len == 0.0f) q = 1.0f;
        else q = portSqrt(portDiv(q, len));
        for (i = 0; i < 3; i++) p->vel[i] = v[i] * q;
    }
    for (i = 0; i < 3; i++) p->pos[i] += p->vel[i] * c->level[3];
    p->hits = hits;
}

#define CELL(x, y, z) ((x) | (y) << 3 | (z) << 6)
/* place in the grid of 8 x 8 x 8 points, which repeats; a = points on both sides, f = how far between them */
static void gridPlace(const f32 *v, s32 (*a)[2], f32 *f) {
    int i;
    for (i = 0; i < 3; i++) {
        f32 low = portFromInt(portToInt(v[i]));
        if (v[i] < 0.0f) low -= 1.0f;
        f[i] = v[i] - low;
        a[i][0] = portToInt(low) & 7;
        a[i][1] = (a[i][0] + 1) & 7;
    }
}
/* Particles avoid crowded places: each one adds itself to the grid `next` and is pushed by the differences in the grid of the last time. */
void fog_part_grid(FogPart *p, const f32 *last, f32 *next, const FogConst *c) {
    s32 a[3][2], x, y, z, i;
    f32 g[3], f[3], r[3], lo[3], hi[3], s0, s1;
    for (i = 0; i < 3; i++) g[i] = p->pos[i] * c->gridScale;
    g[1] *= c->gridScaleY;
    gridPlace(g, a, f);
    for (i = 0; i < 3; i++) r[i] = 1.0f - f[i];
    for (z = 0; z < 2; z++) {
        for (y = 0; y < 2; y++) {
            f32 k = (y ? f[1] : r[1]) + (z ? f[2] : r[2]);
            f32 *u = &next[CELL(a[0][0], a[1][y], a[2][z])], *v = &next[CELL(a[0][1], a[1][y], a[2][z])];
            *u = *u + r[0] + k;
            *v = *v + f[0] + k;
        }
    }
    for (i = 0; i < 3; i++) {
        g[i] += p->wind[i];
        lo[i] = hi[i] = 0.0f;
    }
    gridPlace(g, a, f);
    /* lo and hi: difference between the points on both sides, around the lower and the upper point */
    for (z = 0; z < 2; z++) {
        for (y = 0; y < 2; y++) {
            for (x = 0; x < 2; x++) {
                f32 v = last[CELL(a[0][x], a[1][y], a[2][z])];
                if (x) lo[0] += v; else hi[0] -= v;
                if (y) lo[1] += v; else hi[1] -= v;
                if (z) lo[2] += v; else hi[2] -= v;
            }
        }
    }
    x = (a[0][0] - 1) & 7;
    y = (a[0][1] + 1) & 7;
#define SUM(A, B, C, D) (last[A] + last[B] + last[C] + last[D])
#define AROUND_X(X) SUM(CELL(X, a[1][0], a[2][0]), CELL(X, a[1][1], a[2][0]), CELL(X, a[1][0], a[2][1]), CELL(X, a[1][1], a[2][1]))
#define AROUND_Y(Y) SUM(CELL(a[0][0], Y, a[2][0]), CELL(a[0][0], Y, a[2][1]), CELL(a[0][1], Y, a[2][0]), CELL(a[0][1], Y, a[2][1]))
#define AROUND_Z(Z) SUM(CELL(a[0][0], a[1][0], Z), CELL(a[0][0], a[1][1], Z), CELL(a[0][1], a[1][0], Z), CELL(a[0][1], a[1][1], Z))
    lo[0] -= AROUND_X(x);
    hi[0] += AROUND_X(y);
    /* Mistakes of the original, kept: the upper neighbour is -1 instead of +1 in y and z, and the lower one in z comes from x. */
    s0 = AROUND_Y((a[1][0] - 1) & 7);
    s1 = AROUND_Y((a[1][1] - 1) & 7);
    lo[1] -= s0;
    hi[1] += s1;
    s0 = AROUND_Z((a[0][1] - 1) & 7);
    s1 = AROUND_Z((a[2][1] - 1) & 7);
    lo[2] -= s0;
    hi[2] += s1;
    for (i = 0; i < 3; i++) p->vel[i] = (p->vel[i] - (lo[i] * f[i] + hi[i] * (1.0f - f[i])) * c->gridForce) * c->drag;
}

/* d: from the ball to the particle; len2: its length squared */
static void pushAway(FogPart *p, const FogBall *b, f32 *d, f32 len2, const FogConst *c, int axes) {
    f32 inner = c->ballMargin + b->radius, outer = inner + b->width, len, k = 1.0f, toward;
    int i;
    if (!(len2 - outer * outer < 0.0f)) return;
    p->hits++;
    len = portSqrt(len2);
    for (i = 0; i < 3; i++) d[i] *= portDiv(1.0f, len);
    if (len - inner <= 0.0f) p->hits++;
    else k = (outer - len) * b->invWidth;
    toward = (p->vel[0] - b->vel[0]) * d[0];
    if (axes == 3) toward += (p->vel[1] - b->vel[1]) * d[1];
    toward += (p->vel[2] - b->vel[2]) * d[2];
    k = toward * k;
    if (toward >= 0.0f) k *= c->pull; /* it moves away already */
    for (i = 0; i < 3; i++)
        if (axes == 3 || i != 1) p->vel[i] -= d[i] * k;
}
void fog_part_obj(FogPart *p, const FogBall *b, s32 n, const FogConst *c) {
    for (; n > 0; n--, b++) {
        f32 d[3];
        int i;
        if (!(b->cells >> p->cell & 1)) continue;
        for (i = 0; i < 3; i++) d[i] = p->pos[i] - b->pos[i];
        pushAway(p, b, d, dot3(d, d), c, 3);
    }
}
/* the same for upright cylinders */
void fog_part_obj2(FogPart *p, const FogBall *b, s32 n, const FogConst *c) {
    for (; n > 0; n--, b++) {
        f32 d[3];
        int i;
        if (!(b->cells >> p->cell & 1)) continue;
        for (i = 0; i < 3; i++) d[i] = p->pos[i] - b->pos[i];
        if (d[1] + c->ballMargin <= 0.0f) continue; /* above its top */
        pushAway(p, b, d, d[0] * d[0] + d[2] * d[2], c, 2);
    }
}
/* fades in and out by height */
void fog_part_alp(FogPart *p, const FogConst *c) {
    f32 h = p->pos[1], goal = c->lowBase;
    if (h - c->level[0] < 0.0f) {
        if (h - c->level[1] >= 0.0f) goal = 0.0f;
        else goal = goal * (h - c->level[1]) * c->lowRate;
    }
    if (h - c->level[2] > 0.0f) goal = c->maxFade;
    p->fadeSpeed += shSway1f(c->swayRange, c->swayShape);
    p->fadeSpeed = (p->fadeSpeed - (p->fade - goal) * c->fadeRate) * c->fadeDrag;
    p->fade = portMin(portMax(p->fade + p->fadeSpeed, 0.0f), c->maxFade);
}

/* less visible near the border of the box */
static f32 lowFade(f32 a, f32 v, f32 below, const FogConst *c) {
    if (v + below - c->edge < 0.0f) a *= (v + below) * c->invEdge;
    return a;
}
static f32 highFade(f32 a, f32 v, f32 above, const FogConst *c) {
    if (v - above + c->edge > 0.0f) a *= (0.0f - (v - above)) * c->invEdge;
    return a;
}
/* A particle that leaves the box around the centre comes in on the other side, mirrored in the other direction. */
void fog_part_clamp(FogPart *p, const FogConst *c) {
    f32 v[3], a;
    int i, out;
    for (i = 0; i < 3; i++) v[i] = p->pos[i] - c->centre[i];
    out = v[2] + c->half < 0.0f;
    if (v[0] + c->half < 0.0f) {
        v[0] += c->size;
        v[2] = 0.0f - v[2];
    }
    if (v[1] + c->halfBelow < 0.0f) v[1] += c->sizeY;
    if (out) {
        v[2] += c->size;
        v[0] = 0.0f - v[0];
    }
    out = v[2] - c->half > 0.0f;
    if (v[0] - c->half > 0.0f) {
        v[0] -= c->size;
        v[2] = 0.0f - v[2];
    }
    if (v[1] - c->halfAbove > 0.0f) {
        v[1] -= c->sizeY;
        p->fade = 0.0f;
    }
    if (out) {
        v[2] -= c->size;
        v[0] = 0.0f - v[0];
    }
    a = p->fade;
    a = lowFade(a, v[0], c->half, c);
    a = lowFade(a, v[1], c->halfBelow, c);
    a = lowFade(a, v[2], c->half, c);
    for (i = 0; i < 3; i++) a = highFade(a, v[i], c->half, c);
    p->alpha = a;
    for (i = 0; i < 3; i++) p->pos[i] = v[i] + c->centre[i];
}
/* The wind fog: particles that leave the box die. */
void fog_part_clamp2(FogPart *p, const FogConst *c) {
    f32 v[3], a = p->fade;
    int i;
    for (i = 0; i < 3; i++) v[i] = p->pos[i] - c->centre[i];
    if (!(portAbs(v[0]) - c->size < 0.0f && portAbs(v[2]) - c->size < 0.0f)) p->dying = 100;
    for (i = 0; i < 3; i += 2) a = lowFade(a, v[i], c->size, c);
    for (i = 0; i < 3; i += 2) a = highFade(a, v[i], c->size, c);
    p->alpha = a;
    for (i = 0; i < 3; i++) p->pos[i] = v[i] + c->centre[i];
}
