/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 a[4]; s32 b[4]; f32 unk20, unk24; s32 p[2]; } Src;
typedef struct { s32 a[4]; s32 b[4]; } Dst;
extern Src D_00366B00[];
extern Dst D_00366860[];
extern s32 D_0117FD18[];
extern s32 D_0117FD08;
void titleTimerStep(f32 *, f32, s32);
void titleLerpColor(s32 *, s32 *, s32 *, f32, f32, f32);
void titleChangeSpriteColor2(s16 n) {
    Src *e = &D_00366B00[n];
    titleTimerStep(&e->unk24, e->unk20, 0);
    titleLerpColor(D_00366860[n].b, e->a, e->b, e->unk24, e->unk20, 0.5f);
}
