/* CFLAGS: -O2,p */
/* One file: the helpers are static, and the last function(s) keep argument registers live across the calls to
   them. mwcc only does that for a static callee defined earlier in the same file. */
#include "types.h"
#include "vector_types.h"

typedef int u128 __attribute__((mode(TI)));
extern s8 *D_01144548;
/* DdsReadShort (src/Event/demoview.c, beta debug symbols, exact) */

static short DdsReadShort(void) {
    char b[2];

    b[0] = *D_01144548++;
    b[1] = *D_01144548++;
    return *(short *)b;
}
static f32 DdsReadFloat2(void) {
    s32 work;
    s32 coe;
    s32 exp;
    s32 sig;
    work = 0;
    ((s8 *)&work)[0] = *D_01144548++;
    ((s8 *)&work)[1] = *D_01144548++;
    sig = (work >> 15) & 1;
    exp = (work >> 10) & 0x1F;
    coe = work & 0x3FF;
    coe <<= 13;
    work = (sig << 31) | ((exp + 112) << 23) | coe;
    return *(f32 *)&work;
}
static float DdsReadFloat4(void) {
    signed char c[4];
    c[0] = *D_01144548++;
    c[1] = *D_01144548++;
    c[2] = *D_01144548++;
    c[3] = *D_01144548++;
    return *(float *)c;
}
extern s32 D_01144FB8;
extern FloatVec4 D_01144580[], D_011448E0[];
extern f32 D_01144900, D_01144904;
void RotationToInterest(void *, void *, void *, f32 *);
static inline u8 next(void) {
    u8 *p = (u8 *)D_01144548;
    u8 c = *p;
    D_01144548 = (s8 *)(p + 1);
    return c;
}
void DdsPlayCamera(void) {
    FloatVec4 d;
    s32 i;
    while (1) {
        switch (next()) {
        case 3:
            if ((D_01144FB8 >> 1) & 1) {
                for (i = 0; i < 3; i++) {
                    D_011448E0[0].v[i] = D_01144580[0].v[i] = DdsReadFloat4();
                }
            } else {
                for (i = 0; i < 3; i++) {
                    D_011448E0[0].v[i] = D_01144580[0].v[i] + DdsReadFloat2();
                }
            }
            break;
        case 4:
            if ((D_01144FB8 >> 1) & 1) {
                for (i = 0; i < 3; i++) {
                    D_011448E0[1].v[i] = D_01144580[1].v[i] = DdsReadFloat4();
                }
            } else {
                for (i = 0; i < 3; i++) {
                    D_011448E0[1].v[i] = D_01144580[1].v[i] + DdsReadFloat2();
                }
            }
            break;
        case 5:
            d.v[0] = DdsReadFloat2();
            d.v[1] = DdsReadFloat2();
            d.v[2] = DdsReadFloat2();
            d.v[3] = 0.0f;
            RotationToInterest(&D_011448E0[0], &d, &D_011448E0[1], &D_01144900);
            break;
        case 6:
            D_01144900 = DdsReadFloat2();
            break;
        case 7:
            D_01144904 = DdsReadFloat4();
            break;
        case 11:
        default:
            return;
        }
    }
}
typedef struct { FloatVec4 pos, rot; f32 unk20[3], unk2C; f32 color_0, color_1, color_2, color_3; f32 falloff_0, falloff_1, cone_0, cone_1; s32 visible; s32 p54[3]; } Light;
extern Light D_011445B0[], D_01144910[];
extern struct { s8 p[0x40]; Light l[1]; } D_011448D0;
void DdsPlayLight(s32 n) {
    FloatVec4 d;
    s32 i;
    while (1) {
        switch (next()) {
        case 3:
            if ((D_01144FB8 >> 1) & 1) {
                for (i = 0; i < 3; i++) {
                    D_01144910[n].pos.v[i] = D_011445B0[n].pos.v[i] = DdsReadFloat4();
                }
            } else {
                for (i = 0; i < 3; i++) {
                    D_01144910[n].pos.v[i] = D_011445B0[n].pos.v[i] + DdsReadFloat2();
                }
            }
            break;
        case 4:
            if ((D_01144FB8 >> 1) & 1) {
                for (i = 0; i < 3; i++) {
                    D_01144910[n].rot.v[i] = D_011445B0[n].rot.v[i] = DdsReadFloat4();
                }
            } else {
                for (i = 0; i < 3; i++) {
                    D_01144910[n].rot.v[i] = D_011445B0[n].rot.v[i] + DdsReadFloat2();
                }
            }
            break;
        case 5:
            d.v[0] = DdsReadFloat2();
            d.v[1] = DdsReadFloat2();
            d.v[2] = DdsReadFloat2();
            d.v[3] = 0.0f;
            RotationToInterest(&D_011448D0.l[n].pos, &d, &D_011448D0.l[n].rot, 0);
            break;
        case 8:
            D_01144910[n].color_0 = DdsReadFloat2();
            D_01144910[n].color_1 = DdsReadFloat2();
            D_01144910[n].color_2 = DdsReadFloat2();
            break;
        case 9:
            D_01144910[n].falloff_0 = DdsReadFloat2();
            D_01144910[n].falloff_1 = DdsReadFloat2();
            break;
        case 10:
            D_01144910[n].cone_0 = DdsReadFloat2();
            D_01144910[n].cone_1 = DdsReadFloat2();
            break;
        case 1:
            D_01144910[n].visible = 1;
            break;
        case 2:
            D_01144910[n].visible = 0;
            break;
        case 0:
        case 11:
        default:
            return;
        }
    }
}
typedef struct { s32 on; s32 p[7]; } On;
typedef struct { f32 v[3]; s32 p[5]; } Vec;
extern On D_01144B60[];
extern Vec D_011447F0[], D_01144B50[];
void DdsPlayCharacter(s32 n) {
    s32 i;
    while (1) {
        switch (next()) {
        case 1:
            D_01144B60[n].on = 1;
            break;
        case 2:
            D_01144B60[n].on = 0;
            break;
        case 3:
            if ((D_01144FB8 >> 1) & 1) {
                for (i = 0; i < 3; i++) {
                    D_01144B50[n].v[i] = D_011447F0[n].v[i] = DdsReadFloat4();
                }
            } else {
                for (i = 0; i < 3; i++) {
                    D_01144B50[n].v[i] = D_011447F0[n].v[i] + DdsReadFloat2();
                }
            }
            break;
        case 11:
        default:
            return;
        }
    }
}
