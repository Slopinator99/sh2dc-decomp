/* CFLAGS: -O2,p */
/* clCheckBg2Chara (src/Collision/cl_main.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
#include "sh_collision.h"
typedef struct { s8 p0[0x20]; f32 x20[4]; s8 p30[0xB0]; f32 xE0[4]; } Obj;
typedef struct {
    s8 p0[0x10];
    f32 x10[4];
    s8 p20[0x40];
    Obj *x60;
    s8 p64[0xC];
    f32 x70[4];
    s8 p80[0x20];
    f32 xA0[4];
    s8 pB0[4];
    s32 xB4;
    s8 pB8[0x28];
} ClChara;
extern ClChara D_004C68C0[2][32];
extern s32 D_004CA0C8;
void clCheckColumn2ColumnHit(ClChara *, s32 *, void *, s32 *);
void clCheckHitDynamicWallCollision(ClChara *, s32 *);
void clCheckHitWallCollision(ClChara *, s32 *, void *, s32 *);
ClSect *clGetHitSectListMOVE(f32 *);
s32 clMakeWallHitCollectVector(Obj *, f32 *, f32, s32 *, s32);
f32 shAtan2(f32, f32);
#define CHARA D_004C68C0[D_004CA0C8][n]
/* round to 28.4 fixed point */
static inline void roundFtoi4(void *d_, void *s_) {
    register void *d = d_;
    register void *s = s_;
    asm {
        ASM_NOREORDER
        lqc2 vf4, 0(s)
        vftoi4.xyzw vf5, vf4
        vitof4.xyzw vf4, vf5
        sqc2 vf4, 0(d)
        ASM_REORDER
    }
}

void clCheckBg2Chara(s32 n) {
    VuVec move;
    s32 hits;
    ClSect *s;
    ClSect *list;
    ClBlock *b;
    void *items;
    s32 *cells;
    f32 angle;

    hits = 0;
    CHARA.xB4 = 0;
    vuZero(CHARA.xA0);
    clCheckHitDynamicWallCollision(&CHARA, &hits);
    s = clGetHitSectListMOVE(CHARA.x10);
    list = s;
    if (s->x0 != 0) {
        for (; s->x0 != 0; s++) {
            b = s->x0;
            items = CL_PLANES(b, x164);
            cells = CL_LIST(b, x60, s->x4);
            clCheckHitWallCollision(&CHARA, &hits, items, cells);
        }
        for (s = list; s->x0 != 0; s++) {
            b = s->x0;
            items = CL_PLANES(b, x16C);
            cells = CL_LIST(b, xE0, s->x4);
            clCheckHitWallCollision(&CHARA, &hits, items, cells);
        }
        for (s = list; s->x0 != 0; s++) {
            b = s->x0;
            items = CL_PLANES(b, x170);
            cells = CL_LIST(b, x120, s->x4);
            clCheckColumn2ColumnHit(&CHARA, &hits, items, cells);
        }
    }
    vuSub(move, CHARA.x10, CHARA.x70);
    vuAdd(move, CHARA.x60->x20, move);
    vuSub(move, move, CHARA.x60->xE0);
    if (move[0] == 0.0f && move[2] == 0.0f) {
        angle = 3.4028235e38f;
    } else {
        angle = shAtan2(move[0], move[2]);
    }
    if (!clMakeWallHitCollectVector(CHARA.x60, CHARA.xA0, angle, &CHARA.xB4, hits)) {
        vuAdd(CHARA.x10, CHARA.x10, CHARA.xA0);
        vuSub(CHARA.xA0, CHARA.x60->xE0, CHARA.x10);
    }
    roundFtoi4(CHARA.xA0, CHARA.xA0);
}
