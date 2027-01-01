/* CFLAGS: -O2,p */
/* fogSetCollisionMain2 (src/Fog/fogdata.c, beta debug symbols, align) */
/* fogSetCollisionMain2 (src/Fog/fogdata.c, beta debug symbols, align) */
#include "saigo_as_2001.h"
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef short s16; typedef unsigned short u16; typedef int s32;
typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));

typedef f32 Vec4[4];
/* wall standing on a line from (x0, z0) to (x1, z1) */
typedef struct { s16 x0, y0, z0, x1, y1, z1; } LineWall;
/* wall with four free corners */
typedef struct { struct { s16 x, y, z; } p[4]; } QuadWall;
/* round obstacle */
typedef struct { f32 x, y, z, r; } Pole;
typedef struct { s8 x0[10]; } Extra;
typedef struct { u16 lines, quads, poles, poles2, extras, xA; } FogDataHead;
typedef struct { s8 x0[0xC]; s32 isQuad; s8 x10[0xC]; void *src; s8 x20[0x20]; } FogWall;
typedef struct { u128 x0, x10; s64 x20; u64 id; } FogHit;
typedef struct { s8 x0[0x10E80]; FogWall wall[188]; FogHit hit[1]; } FogWork;

extern FogWork D_005A4590;
extern Vec4 D_005BA330, D_005BA350;
extern s16 D_005BA3E6, D_005BA3E8, D_005BA3F6;
extern FogDataHead *D_005BA40C;
extern Extra *D_005BA410;
extern s32 D_005BA414;
void fogResetWall(void);
void fogSetWall(Vec4 *quad);
void fogSetObj(s64 id, f32 *pos, f32 r);
void fogSetObj2(s64 id, f32 *pos, f32 r);

static inline s32 iabs(register s32 x) {
    asm {
        ASM_NOREORDER
        slt t7, x, zero
        neg t6, x
        movn x, t6, t7
        ASM_REORDER
    }
    return x;
}

/* whole number to float */
static inline f32 itof(s32 i_) {
    register s32 i = i_;
    register f32 f;
    asm {
        ASM_NOREORDER
        mtc1 i, f
        cvt.s.w f, f
        ASM_REORDER
    }
    return f;
}

static inline void copyHit(void *d_, void *s_) {
    register void *d = d_;
    register void *s = s_;
    asm {
        ASM_NOREORDER
        lq t0, 0(s)
        lq t1, 0x10(s)
        lq t2, 0x20(s)
        sq t0, 0(d)
        sq t1, 0x10(d)
        sq t2, 0x20(d)
        ASM_REORDER
    }
}

#define GRID 50.0f
#define SHIFT 100000.0f
#define SHIFT_GRID 2000
#define NEAR(px, pz) (iabs((px) - cx) <= range && iabs((pz) - cz) <= range)

/* the same as fogSetCollisionMain for a map that lies SHIFT away from its fog data */
void fogSetCollisionMain2(void) {
    FogDataHead *data;
    s32 i, n, range;
    LineWall *line;
    QuadWall *q;
    Pole *pole;
    f32 *tmp;
    s32 cz;
    Vec4 *quad;
    s32 cx;
    FogWall *wall;
    f32 *pos;
    f32 x, z, dist;
    FogHit *h, *last;

    pos = (f32 *)0x70003FA0;
    quad = (Vec4 *)0x70003FC0;
    tmp = (f32 *)0x70003FB0;
    data = D_005BA40C;
    if (data != 0) {
        vuCopy(pos, D_005BA330);
        vuCopy(D_005BA350, pos);
        x = pos[0];
        z = pos[2];
        x += SHIFT;
        z -= SHIFT;
        cx = fpToInt(x / GRID);
        cz = fpToInt(z / GRID);
        fogResetWall();
        /* drop the entries of the last frame that do not belong to an object */
        h = D_005A4590.hit;
        i = 0;
        n = D_005BA3E8;
        last = &D_005A4590.hit[n];
        while (i < n) {
            if (h->id >= 100) {
                last--;
                n--;
                if (last != h) {
                    copyHit(h, last);
                }
            } else {
                h++;
                i++;
            }
        }
        D_005BA3E8 = n;
        n = data->lines;
        line = (LineWall *)(data + 1);
        range = 100;
        for (i = 0; i < n; i++, line++) {
            if (NEAR(line->x0, line->z0) || NEAR(line->x1, line->z1)) {
                quad[0][0] = quad[2][0] = itof(line->x0 - SHIFT_GRID);
                quad[0][2] = quad[2][2] = itof(line->z0 + SHIFT_GRID);
                quad[1][0] = quad[3][0] = itof(line->x1 - SHIFT_GRID);
                quad[1][2] = quad[3][2] = itof(line->z1 + SHIFT_GRID);
                quad[0][1] = quad[1][1] = itof(line->y0);
                quad[2][1] = quad[3][1] = itof(line->y1);
                vuScale(quad[0], quad[0], GRID);
                vuScale(quad[1], quad[1], GRID);
                vuScale(quad[2], quad[2], GRID);
                vuScale(quad[3], quad[3], GRID);
                wall = &D_005A4590.wall[D_005BA3E6];
                fogSetWall(quad);
                wall->isQuad = 0;
                wall->src = line;
            }
        }
        n = data->quads;
        q = (QuadWall *)line;
        for (i = 0; i < n; i++, q++) {
            if (NEAR(q->p[0].x, q->p[0].z) || NEAR(q->p[1].x, q->p[1].z) || NEAR(q->p[2].x, q->p[2].z) || NEAR(q->p[3].x, q->p[3].z)) {
                quad[0][0] = itof(q->p[0].x - SHIFT_GRID);
                quad[0][1] = itof(q->p[0].y);
                quad[0][2] = itof(q->p[0].z + SHIFT_GRID);
                quad[1][0] = itof(q->p[1].x - SHIFT_GRID);
                quad[1][1] = itof(q->p[1].y);
                quad[1][2] = itof(q->p[1].z + SHIFT_GRID);
                quad[2][0] = itof(q->p[2].x - SHIFT_GRID);
                quad[2][1] = itof(q->p[2].y);
                quad[2][2] = itof(q->p[2].z + SHIFT_GRID);
                quad[3][0] = itof(q->p[3].x - SHIFT_GRID);
                quad[3][1] = itof(q->p[3].y);
                quad[3][2] = itof(q->p[3].z + SHIFT_GRID);
                vuScale(quad[0], quad[0], GRID);
                vuScale(quad[1], quad[1], GRID);
                vuScale(quad[2], quad[2], GRID);
                vuScale(quad[3], quad[3], GRID);
                wall = &D_005A4590.wall[D_005BA3E6];
                fogSetWall(quad);
                wall->isQuad = 1;
                wall->src = q;
            }
        }
        x = pos[0];
        z = pos[2];
        n = data->poles;
        pole = (Pole *)q;
        dist = 3000.0f;
        for (i = 0; i < n; i++, pole++) {
            if (fpAbs(pole->x - x) <= dist && fpAbs(pole->z - z) <= dist) {
                tmp[0] = pole->x - SHIFT;
                tmp[1] = pole->y;
                tmp[2] = SHIFT + pole->z;
                fogSetObj(i + 100, tmp, pole->r);
            }
        }
        n = data->poles2;
        for (i = 0; i < n; i++, pole++) {
            if (fpAbs(pole->x - x) <= dist && fpAbs(pole->z - z) <= dist) {
                tmp[0] = pole->x - SHIFT;
                tmp[1] = pole->y;
                tmp[2] = SHIFT + pole->z;
                fogSetObj2(i + 500, tmp, pole->r);
            }
        }
        if (D_005BA410 == 0) {
            D_005BA410 = (Extra *)pole;
            D_005BA3F6 = data->extras;
            D_005BA414 = ((s32)(D_005BA410 + data->extras) + 3) & ~3;
        }
    }
}
