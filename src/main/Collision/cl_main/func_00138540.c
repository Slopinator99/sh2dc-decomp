/* CFLAGS: -O2,p */
#include "version.h"
/* clSetOneBattleResult (src/Collision/cl_main.c, beta debug symbols, align) */
typedef unsigned short u16;
typedef int s32;
typedef float f32;
typedef int u128 __attribute__((mode(TI)));

typedef union { u128 q; f32 f[4]; } Vec;

/* An entry of D_004C3500; clBattleCheckExec (func_00137DB0) passes one per call. */
typedef struct {
    u16 u0;
    u16 u2;
    s32 u4;
    s32 p8[2];
    Vec a, b, c, d;
} Que;

/* The hit clBattleCheckExec found for that entry. */
typedef struct {
    s32 type;
    s32 p4[3];
    union {
        Vec pos;  /* types 1 and 2 */
        s32 obj;  /* type 3 */
    } u;
    Vec x20;
    s32 x30;
} Hit;

/* An entry of D_004C14B0. */
typedef struct {
    s32 x0;
    s32 x4;
    s32 x8;
    s32 xC;
    Vec x10;
    Vec x20;
    u16 x30;
    u16 x32;
    s32 x34;
    s32 x38[2];
} Result;

extern Result D_004C14B0[];
extern s32 D_004C34F0; /* entries used in D_004C14B0 */

/* 16-byte copy through t7, as in clSetThrustBattleResult (func_00138990). */
static inline void copyVec(register Vec *src, register Vec *dst) {
    asm {
        ASM_NOREORDER
        lq t7, 0(src)
        sq t7, 0(dst)
        ASM_REORDER
    }
}

void clSetOneBattleResult(Que *que, Hit *hit, Vec *dir) {
    switch (hit->type) {
    case 1:
        D_004C14B0[D_004C34F0].x0 = 1;
        D_004C14B0[D_004C34F0].x4 = que->u4;
        D_004C14B0[D_004C34F0].x8 = 2;
        D_004C14B0[D_004C34F0].x30 = que->u0;
        D_004C14B0[D_004C34F0].x32 = que->u2;
        copyVec(&hit->u.pos, &D_004C14B0[D_004C34F0].x10);
        D_004C14B0[D_004C34F0].x34 = hit->x30;
        D_004C34F0++;
        break;
    case 2:
        D_004C14B0[D_004C34F0].x0 = 1;
        D_004C14B0[D_004C34F0].x4 = que->u4;
        D_004C14B0[D_004C34F0].x8 = 3;
        D_004C14B0[D_004C34F0].x30 = que->u0;
        D_004C14B0[D_004C34F0].x32 = que->u2;
        copyVec(&hit->u.pos, &D_004C14B0[D_004C34F0].x10);
        D_004C14B0[D_004C34F0].x34 = hit->x30;
        D_004C34F0++;
        break;
    case 3:
        /* two entries: x4 and x34 hold que->u4 and the hit object, then the other way round */
        D_004C14B0[D_004C34F0].x0 = 1;
        D_004C14B0[D_004C34F0].x4 = que->u4;
        D_004C14B0[D_004C34F0].x8 = 1;
        copyVec(&hit->x20, &D_004C14B0[D_004C34F0].x10);
        D_004C14B0[D_004C34F0].x30 = que->u0;
        D_004C14B0[D_004C34F0].x32 = que->u2;
        D_004C14B0[D_004C34F0].x34 = hit->u.obj;
        D_004C34F0++;
        D_004C14B0[D_004C34F0].x0 = 1;
        D_004C14B0[D_004C34F0].x4 = hit->u.obj;
        D_004C14B0[D_004C34F0].x8 = 4;
        copyVec(&hit->x20, &D_004C14B0[D_004C34F0].x10);
        copyVec(dir, &D_004C14B0[D_004C34F0].x20);
        D_004C14B0[D_004C34F0].x30 = que->u0;
        D_004C14B0[D_004C34F0].x32 = que->u2;
        D_004C14B0[D_004C34F0].x34 = que->u4;
        D_004C34F0++;
        break;
    }
}
