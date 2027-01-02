/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 p0; s32 u4; s32 p8; u32 uC; s32 a[3]; s32 b[3]; u16 u28; s8 p2A[4]; u8 u2E; } H;
typedef struct { s32 p0; H *h; s8 p8[0x518]; s32 u520; s32 a[3]; s32 u530; s32 b[3]; s8 p540[0x444]; s16 n; s16 p986[3]; f32 (*u98C)[4]; s32 p990; s32 r[3]; s8 p9A0[0x100]; f32 mAA0[4][4]; f32 mAE0[4][4]; s8 pB20[0x30]; s32 uB50, uB54, uB58; f32 uB5C; } B;
typedef struct { s8 p[0x40]; s32 a, b; } AM;
extern s32 D_00E878E0, D_00E878E8;
void verbose(s32, char *, ...); s32 sh2gfw_set_TexToTrasMan(void *, s32, s32, B *, u16); void sceVu0CopyMatrix(f32 (*)[4], f32 (*)[4]); void sceVu0InversMatrix(f32 (*)[4], f32 (*)[4]);
s32 sh2gfw_parse_HEAD(H *h, B *b, AM *am, void *ats) {
    f32 *q;
    s32 i;
    D_00E878E0 = 0;
    D_00E878E8 = 0;
    b->h = h;
    b->n = b->h->u28;
    if (b->h->u2E) {
        verbose(1, "mapdived !!!\n");
    }
    if (b->h->u4) {
        b->u520 = am->a;
        b->u530 = am->b;
    } else {
        b->u520 = 0;
        b->u530 = 0;
    }
    for (i = 0; i < (u32)b->n; i++) {
        b->a[i] = (s32)h + b->h->a[i];
        b->b[i] = (s32)h + b->h->b[i];
        b->r[i] = sh2gfw_set_TexToTrasMan(ats, b->a[i], b->b[i], b, (i + 1) | 0x7000);
    }
    b->u98C = (f32 (*)[4])((s8 *)h + (b->h->uC >> 4) * 16);
    q = b->u98C[0];
    verbose(1, "MapOrigin = x=%f z=%f\n", q[12], q[14]);
    sceVu0CopyMatrix(b->mAA0, (f32 (*)[4])(s8 *)b->u98C);
    sceVu0InversMatrix(b->mAE0, b->mAA0);
    b->uB50 = 0x3F;
    b->uB54 = 0xFFC0;
    b->uB58 = 0x8000;
    b->uB5C = 4.0f;
    return b->h->u4;
}
