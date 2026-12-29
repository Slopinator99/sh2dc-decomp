/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef short s16; typedef int s32;
void GetPlayerPartsWorldMatrix(void *, s32);
s32 clCheckHitEyesOnlyFloor(void *, void *, void *, void *);
extern s32 obj_outdoor_skelton;
extern s32 D_003FFA00;

extern s32 D_003FF9E0;
extern s32 D_003FFA20;

typedef struct { s8 p0[0x10]; s16 x10; } Arg0;
void PlayerCheckFootLine(Arg0 *arg0) {
    float sp30[4][4] __attribute__((aligned(16)));
    VuVec sp70;
    VuVec sp80;
#ifndef VERSION_2001
    s32 a;
    s32 b;
    s16 temp_v1;

    a = 0;
    b = 0;

    temp_v1 = arg0->x10;
    switch (temp_v1) {
    case 0x101:
    case 0x100:
        a = 13;
        b = 14;
        break;
    case 0x10E:
        a = 7;
        b = 8;
        break;
    }
#endif
    GetPlayerPartsWorldMatrix(sp30, V2001(b, 14));
    vuCopy(sp70, sp30[3]);
    vuCopy(sp80, sp70);
    sp70[1] -= 250.0f;
    sp80[1] += 750.0f;
    clCheckHitEyesOnlyFloor((s8 *)(&obj_outdoor_skelton), arg0, sp70, sp80);
    if (obj_outdoor_skelton == 1) {
        vuNormalize((s8 *)(&D_003FF9E0), (s8 *)(&D_003FF9E0));
    }
    GetPlayerPartsWorldMatrix(sp30, V2001(a, 13));
    vuCopy(sp70, sp30[3]);
    vuCopy(sp80, sp70);
    sp70[1] -= 250.0f;
    sp80[1] += 750.0f;
    clCheckHitEyesOnlyFloor((s8 *)(&D_003FFA00), arg0, sp70, sp80);
    if (D_003FFA00 == 1) {
        vuNormalize((s8 *)(&D_003FFA20), (s8 *)(&D_003FFA20));
    }
}
