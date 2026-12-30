/* CFLAGS: -O2,p */
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
f32 enMoveAngle(f32, f32 *);
s32 enSetPath(void *, f32 *, f32 *);
f32 shSinCosV_Scale(f32, f32, void *);
f32 shSway1f(f32, f32);
f32 shGetDT(void);
extern f32 D_01180D54;
extern f32 D_01180F34;

extern f32 D_01180D40[];
extern s32 D_01180F10[];
extern f32 D_01180F38;
extern s32 D_01180FD0[];

static inline f32 sway(f32 a_, f32 b_) {
    f32 a = a_;
    f32 b = b_;

    return shSway1f(a, b);
}
static inline f32 swayR(f32 a_, f32 b_) {
    f32 b = b_;
    f32 a = a_;

    return shSway1f(a, b);
}
static inline f32 scaleV(f32 a_, f32 b_, void *c) {
    f32 a = a_;
    f32 b = b_;

    return shSinCosV_Scale(a, b, c);
}
static inline s32 setPath(void *a_, f32 *b, f32 *c_) {
    f32 *c = c_;
    void *a = a_;

    return enSetPath(a, b, c);
}
void flyMove(void) {
    VuVec sp10;
    f32 temp_f13;

    *(f32 *)((s8 *)(D_01180FD0) + 4) = 0.95f * ((*(f32 *)((s8 *)(D_01180FD0) + 4) + swayR(-25.0f, 0.1f)) - (0.01f * (*(f32 *)((s8 *)(D_01180D40) + 4) - *(f32 *)(D_01180FD0))));
    *(f32 *)((s8 *)(D_01180D40) + 4) += *(f32 *)((s8 *)(D_01180FD0) + 4);
    if (*(f32 *)((s8 *)(D_01180D40) + 4) < *(f32 *)((s8 *)(D_01180FD0) + 8)) {
        *(f32 *)((s8 *)(D_01180D40) + 4) = *(f32 *)((s8 *)(D_01180FD0) + 8);
    }
    if (!(*(f32 *)((s8 *)(D_01180D40) + 4) <= *(f32 *)((s8 *)(D_01180FD0) + 0xC))) {
        *(f32 *)((s8 *)(D_01180D40) + 4) = *(f32 *)((s8 *)(D_01180FD0) + 0xC);
    }
    *(f32 *)((s8 *)(D_01180FD0) + 0x14) = 0.95f * ((*(f32 *)((s8 *)(D_01180FD0) + 0x14) + sway(-0.034906585f, 0.1f)) - (0.01f * *(f32 *)((s8 *)(D_01180FD0) + 0x10)));
    *(f32 *)((s8 *)(D_01180FD0) + 0x10) = 0.95f * (*(f32 *)((s8 *)(D_01180FD0) + 0x10) + *(f32 *)((s8 *)(D_01180FD0) + 0x14));
    scaleV(D_01180D54 + *(f32 *)((s8 *)(D_01180FD0) + 0x10), 500.0f, sp10);
    vuAdd(sp10, (s8 *)(D_01180D40), sp10);
    if (setPath((s8 *)(D_01180F10), sp10, (f32 *)(D_01180D40)) != 0) {
        D_01180F34 = D_01180F38;
        *(f32 *)((s8 *)(D_01180FD0) + 0x14) = 0.0f;
        *(f32 *)((s8 *)(D_01180FD0) + 0x10) = 0.0f;
    }
    enMoveAngle(0.2617994f, (f32 *)(&D_01180F34));
    temp_f13 = 1500.0f * shGetDT();
    D_01180D54 = D_01180F34;
    shSinCosV_Scale(D_01180F34, temp_f13, sp10);
    vuAddXYZ((s8 *)(D_01180D40), (s8 *)(D_01180D40), sp10);
}
