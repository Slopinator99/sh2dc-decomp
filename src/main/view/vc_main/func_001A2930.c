/* CFLAGS: -O2,p */
#include "version.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { f32 x, y, z, w; } V4;
typedef struct { u8 p0[0x38]; f32 max_y, min_y; u8 p1[0x10]; s32 type; u8 p2[0x18]; s32 x6C; f32 x70; s32 x74; f32 x78; } Rd;
typedef struct { Rd *rd; u8 p[0xEC]; } Near;
typedef struct { u8 p0[0x60]; V4 cam; u8 p1[0x34]; f32 xA4; u8 p2[0xF8]; V4 chara; f32 x1B0, x1B4; u8 p3[0x48]; V4 cir; u8 p4[0xA820]; Near near; } W;
typedef struct { u8 p0[0x24]; s32 x24; } Room; 
extern Room *stage; extern SubCharacter *D_003FF780; extern u16 D_010F6DD8; extern f32 D_0120D8EC; extern u8 D_012361E0;
f32 vcRetNearRatioSwitchAreaInXZPos(Near *, V4 *, V4 *); f32 vcRetNearRatioSwitchAreaForCircleCam(Near *, V4 *, V4 *); s32 BgIsOut(s32);
#ifdef VERSION_2001
#define DA 0x1A0
#define DB 0x60
#define DTYPE W
#else
#define DA 0
#define DB 0
#define DTYPE V4
#endif
static inline f32 dist_xz(register DTYPE *b, register DTYPE *a) {
    register f32 r;
    asm {
        ASM_NOREORDER
        lwc1 r, DA(a)
        lwc1 $f8, DB(b)
        lwc1 $f9, DA + 8(a)
        lwc1 $f10, DB + 8(b)
        sub.s r, r, $f8
        sub.s $f9, $f9, $f10
        mula.s r, r
        madd.s r, $f9, $f9
        sqrt.s r, r
        V2001(, nop)
        ASM_REORDER
    }
    return r;
}
static inline f32 clampf(register f32 v, register f32 hi, register f32 lo) {
    asm {
        .set noreorder
        max.s v, v, lo
        V2001A(, nop)
        min.s v, v, hi
        V2001A(, nop)
        .set reorder
    }
    return v;
}
static inline f32 fmax1(register f32 a, register f32 b) { asm { max.s a, a, b } return a; }
void vcAdjTgtMvVecYByCurNearRoad(V4 *tgt, W *w) {
    f32 dist; f32 near; Rd *rd; f32 min_y, max_y; f32 y; f32 a, b, ofs, cy, d, lo, hi, t;
    rd = w->near.rd;
    dist = dist_xz(V2001(&w->cam, w), V2001(&w->chara, w));
    if (rd->type == 4 || rd->type == 5) {
        if (w->near.rd->x6C != 4) near = vcRetNearRatioSwitchAreaInXZPos(&w->near, &w->chara, &w->cam);
        else {
            near = vcRetNearRatioSwitchAreaForCircleCam(&w->near, &w->cir, &w->chara);
            if (rd->x78 < -3.1415927f || rd->x78 >= 3.1415927f) near = 1.0f - near;
        }
    } else {
        cy = dist;
        if (stage->x24 != 5 && stage->x24 != 2) { hi = 3500.0f; lo = 600.0f; } else { hi = 15500.0f; lo = 500.0f; }
        cy = clampf(cy, hi, lo);
        near = (hi - cy) * (1.0f / (hi - lo));
    }
    near = near < 0.0f ? 0.0f : near > 1.0f ? 1.0f : near;
    switch (w->near.rd->type) {
    default:
    case 0: {
        ofs = 0.0f;
        ofs = fmax1(ofs, (dist - 150.0f) / 4.0f);
        if (stage->x24 == 1 && D_003FF780->pos.x >= -20000.0f) {
            cy = w->x1B4;
            max_y = -750.0f + (ofs + cy); min_y = -750.0f + (-ofs + cy);
        } else {
            if (D_010F6DD8 & 0x800) max_y = D_0120D8EC; else max_y = -250.0f + (ofs + w->x1B4);
            min_y = -250.0f + (-ofs + w->x1B4);
        }
        break; }
    case 1: max_y = min_y = rd->max_y * (1.0f - near) + rd->min_y * near; break;
    case 2: max_y = min_y = rd->min_y * (1.0f - near) + rd->max_y * near; break;
    case 3: min_y = rd->min_y; max_y = rd->max_y; break;
    case 4: {
        if (BgIsOut(0) || stage->x24 == 5) { V2001(if (D_012361E0 <= 0x34) a = -250.0f; else a = -125.0f, a = -250.0f); } else { V2001(if (D_012361E0 <= 0x34) a = 0.0f; else a = 125.0f, a = 0.0f); }
        b = w->xA4;
        if (w->near.rd->x6C == 0) { a += w->near.rd->x70; b += w->near.rd->x70; }
        min_y = max_y = (1.0f - near) * (a + (rd->max_y + w->chara.y)) + b * near;
        break; }
    case 5: {
        if (BgIsOut(0) || stage->x24 == 5) { V2001(if (D_012361E0 <= 0x34) a = -250.0f; else a = -125.0f, a = -250.0f); } else { V2001(if (D_012361E0 <= 0x34) a = 0.0f; else a = 125.0f, a = 0.0f); }
        b = w->xA4;
        if (w->near.rd->x6C == 0) { a += w->near.rd->x70; b += w->near.rd->x70; }
        max_y = min_y = (1.0f - near) * (a + (rd->min_y + w->chara.y)) + b * near;
        break; }
    }
    y = w->cam.y + tgt->y;
    min_y = y < min_y ? min_y : y > max_y ? max_y : y;
    tgt->y = min_y - w->cam.y;
}
