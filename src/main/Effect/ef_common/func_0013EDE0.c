/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct { V4 a, b; } V8;
extern V4 D_002D2C50;
extern V4 D_002D2C60;
extern V8 shTskTaskListTop;
void EFCTSetBrokenGlass(V4 *, V4 *, V8 *);
void EFCTSetSmoke(V4 *, s32);
void EFCTSetDramaDemoAngelaPapa(void) {
    V4 p = D_002D2C50;
    V4 r = D_002D2C60;
    V8 c = shTskTaskListTop;

    EFCTSetBrokenGlass(&p, &r, &c);
    p.y += 50.0f;
    EFCTSetSmoke(&p, 2);
}
