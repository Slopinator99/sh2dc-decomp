/* CFLAGS: -O1,p */
#include "types.h"
#include "vector_types.h"

#pragma opt_common_subs off
s32 shCharacterGetSubCharacter(s32, s32);
void shCharacterStayObjectNthPartsGet1st(s32, s32, QuadWordVec *, QuadWordVec *);
void shCharacterStayObjectNthPartsSet(s32, s32, QuadWordVec *, QuadWordVec *);
f32 shGetDT(void);
f32 shAngleRegulate(f32);
f32 shSinF(f32);
f32 shCosF(f32);
extern f32 D_01F2A5A8;
extern f32 D_1F2A5B0[];

void func_01F27130(s32 mode, f32 t) {
    QuadWordVec a;
    QuadWordVec b;
    s32 s;
    s32 i;
    f32 lim;
    f32 *p;
    f32 r;
    f32 d;
    f32 *q;

    s = shCharacterGetSubCharacter(0x524, 0);
    if (mode == 1) {
        shCharacterStayObjectNthPartsGet1st(s, 0, &a, &b);
        d = D_01F2A5A8;
        lim = 0.1f * t;
        if (d < lim) {
            D_1F2A5B0[0] = shAngleRegulate(D_1F2A5B0[0] - 10.0f * (1.5707964f * (shGetDT() / t)));
        } else if (!(d <= 0.9f * t) && d < t) {
            D_1F2A5B0[0] = shAngleRegulate(D_1F2A5B0[0] + 10.0f * (1.5707964f * (shGetDT() / t)));
        }
        { f32 v = D_1F2A5B0[0]; q = &b.f[1]; *q = v; }
        if (D_01F2A5A8 == t) {
            *q = 0.0f;
        }
        shCharacterStayObjectNthPartsSet(s, 0, &a, &b);
        shCharacterStayObjectNthPartsGet1st(s, 2, &a, &b);
        d = D_01F2A5A8;
        if (!(d <= lim) && d < 0.9f * t) {
            D_1F2A5B0[2] = shAngleRegulate(D_1F2A5B0[2] + 10.0f * (9.424778f * (shGetDT() / t)) / 8.0f);
        } else if (!(d < 0.9f * t)) {
            D_1F2A5B0[2] = 3.1415927f;
        }
        *q = D_1F2A5B0[2];
        shCharacterStayObjectNthPartsSet(s, 2, &a, &b);
        shCharacterStayObjectNthPartsGet1st(s, 6, &a, &b);
        d = D_01F2A5A8;
        if (d < lim) {
            D_1F2A5B0[6] = shAngleRegulate(D_1F2A5B0[6] + 10.0f * (1.5707964f * (shGetDT() / t)));
        } else if (!(d <= 0.9f * t) && d < t) {
            D_1F2A5B0[6] = shAngleRegulate(D_1F2A5B0[6] - 10.0f * (1.5707964f * (shGetDT() / t)));
        }
        *q = D_1F2A5B0[6];
        if (D_01F2A5A8 == t) {
            *q = 0.0f;
        }
        shCharacterStayObjectNthPartsSet(s, 6, &a, &b);
        shCharacterStayObjectNthPartsGet1st(s, 7, &a, &b);
        d = D_01F2A5A8;
        if (d < lim) {
            D_1F2A5B0[7] = shAngleRegulate(D_1F2A5B0[7] + 10.0f * (1.5707964f * (shGetDT() / t)));
        } else if (!(d <= 0.9f * t) && d < t) {
            D_1F2A5B0[7] = shAngleRegulate(D_1F2A5B0[7] - 10.0f * (1.5707964f * (shGetDT() / t)));
        }
        *q = D_1F2A5B0[7];
        if (D_01F2A5A8 == t) {
            *q = 0.0f;
        }
        shCharacterStayObjectNthPartsSet(s, 7, &a, &b);
        shCharacterStayObjectNthPartsGet1st(s, 8, &a, &b);
        d = D_01F2A5A8;
        if (d < lim) {
            D_1F2A5B0[8] = shAngleRegulate(D_1F2A5B0[8] - 10.0f * (1.5707964f * (shGetDT() / t)));
        } else if (!(d <= 0.9f * t) && d < t) {
            D_1F2A5B0[8] = shAngleRegulate(D_1F2A5B0[8] + 10.0f * (1.5707964f * (shGetDT() / t)));
        }
        *q = D_1F2A5B0[8];
        if (D_01F2A5A8 == t) {
            *q = 0.0f;
        }
        shCharacterStayObjectNthPartsSet(s, 8, &a, &b);
    }
    if (mode == 1) {
        for (i = 9; i < 12; i++) {
            s = shCharacterGetSubCharacter((u16)(i + 0x70F), 0);
            if (s == 0) {
                continue;
            }
            shCharacterStayObjectNthPartsGet1st(s, 0, &a, &b);
            d = D_01F2A5A8;
            if (!(d <= 1.5f) && d < 13.5f) {
                p = &D_1F2A5B0[i];
                { f32 f = shGetDT(); f = f / 15.0f; f = 9.424778f * f; f = 10.0f * f; { f32 g = f / 8.0f; b.f[1] = *p = shAngleRegulate(*p + g); } }
                t = 135.0f;
                a.f[0] = t * shSinF(10.0f * (9.424778f * ((D_01F2A5A8 - 1.5f) / 15.0f)) / 8.0f) - t * shSinF(0.0f);
                a.f[2] = 135.0f * shCosF(10.0f * (9.424778f * ((D_01F2A5A8 - 1.5f) / 15.0f)) / 8.0f) -
                         135.0f * shCosF(0.0f);
            } else if (!(d < 13.5f)) {
                t = 135.0f;
                a.f[0] = t * shSinF(9.424778f) - t * shSinF(0.0f);
                a.f[2] = 135.0f * shCosF(9.424778f) - 135.0f * shCosF(0.0f);
            }
            shCharacterStayObjectNthPartsSet(s, 0, &a, &b);
        }
        s = shCharacterGetSubCharacter(0x747, 0);
        shCharacterStayObjectNthPartsGet1st(s, 0, &a, &b);
        d = D_01F2A5A8;
        if (!(d <= 1.5f) && d < 13.5f) {
            { f32 f = shGetDT(); f = f / 15.0f; f = 9.424778f * f; f = 10.0f * f; { f32 g = f / 8.0f; b.f[2] = D_1F2A5B0[12] = shAngleRegulate(D_1F2A5B0[12] + g); } }
            { f32 c = 10.0f * (9.424778f * ((D_01F2A5A8 - 1.5f) / 15.0f)) / 8.0f; c = shSinF(c - 0.7853982f); c = -c; c = 135.0f * c; a.f[0] = c - 103.0f; }
            a.f[1] = 135.0f * shCosF(10.0f * (9.424778f * ((D_01F2A5A8 - 1.5f) / 15.0f)) / 8.0f - 0.7853982f) - 103.0f;
            shCharacterStayObjectNthPartsSet(s, 0, &a, &b);
        } else if (!(d < 13.5f)) {
            b.f[2] = D_1F2A5B0[12] = shAngleRegulate(3.1415927f + 10.0f * (9.424778f * (shGetDT() / 15.0f)) / 8.0f);
            { f32 c = shSinF(8.6393795f); c = -c; c = 135.0f * c; a.f[0] = c - 103.0f; }
            a.f[1] = 135.0f * shCosF(8.6393795f) - 103.0f;
            shCharacterStayObjectNthPartsSet(s, 0, &a, &b);
        }
    }
}
