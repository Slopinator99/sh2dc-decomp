/* CFLAGS: -O2,p */
/* clSetCharaHitColumn (src/Collision/cl_main.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef short s16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct {
    f32 x0[4];
    f32 x10[4];
    f32 x20[4];
} Column;
typedef struct {
    s8 p0[0x20];
    f32 x20[4];
    s8 p30[0xB0];
    f32 xE0[4];
} Chara;
/* a character in the collision checks: two columns, its movement and how it reacts */
typedef struct {
    Column x0;
    Column x30;
    Chara *x60;
    s8 p64[0xC];
    f32 x70[4];
    f32 x80[4];
    f32 x90[4];
    f32 xA0[4];
    f32 xB0;
    s32 xB4;
    s8 pB8[8];
    f32 xC0[4];
    s16 xD0;
    s16 xD2;
    void *xD4;
    s8 pD8[8];
} Hit;

extern Hit D_004C68C0[2][32];
extern s32 D_004CA0C0[2];
extern s32 D_004CA0C8;
void clCollectCharaHeightNormal(void);
f32 shAtan2(f32, f32);
void *func_002984B8(void *, const void *, u32);
#define HIT D_004C68C0[D_004CA0C8][D_004CA0C0[D_004CA0C8]]

void clSetCharaHitColumn(Column *a, Column *b, Chara *chara, void *func) {
    VuVec move;

    if (a->x20[3] == 0.0f) {
        HIT.xD0 = 0;
    } else {
        HIT.xD0 = 1;
    }
    if (b->x20[3] == 0.0f) {
        HIT.xD2 = 0;
    } else {
        HIT.xD2 = 1;
    }
    func_002984B8(&HIT.x0, a, sizeof(Column));
    func_002984B8(&HIT.x30, b, sizeof(Column));
    vuSub(move, chara->x20, chara->xE0);
    vuSub(HIT.x80, a->x10, move);
    vuSub(HIT.x0.x10, a->x10, move);
    vuCopy(HIT.x70, a->x10);
    HIT.x60 = chara;
    vuSub(HIT.x90, chara->x20, chara->xE0);
    if (HIT.x90[0] == 0.0f && HIT.x90[2] == 0.0f) {
        HIT.xB0 = 3.4028235e38f;
    } else {
        HIT.xB0 = shAtan2(HIT.x90[0], HIT.x90[2]);
    }
    *(u128 *)HIT.xC0 = 0;
    if (func == 0) {
        HIT.xD4 = clCollectCharaHeightNormal;
    } else {
        HIT.xD4 = func;
    }
    *(u128 *)HIT.xA0 = 0;
    HIT.xB4 = 0;
    D_004CA0C0[D_004CA0C8]++;
}
