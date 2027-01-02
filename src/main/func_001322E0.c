/* CFLAGS: -O2,p */
/* shadowLightDrawChara: a name of ours, the original name is not known */
#pragma opt_propagation off
/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x10]; u16 a, b; } T; typedef struct { s8 p[0x1C]; void *unk1C; } O;
typedef struct { T *p; s32 p4; s16 p8; s8 flag; s8 pB; s32 pC; } Ent;
extern s32 D_004C1280; extern Ent D_004C1284[];
s32 shadowLightCalcSource(s32, f32 *, f32 *, f32 *, T *); void sh2shd_Draw_ShadowChar(T *, void *, s32, s32, s16, f32 *, f32 *, f32 *);
void shadowLightDrawChara(s32 f, O *o, T *t) {
    O *p;
    s32 i;
    s32 r;
    f32 a[4], b[4], c[4];
    i = 0;
    p = o;
    if (D_004C1280 == 0) {
        return;
    }
    if (f) {
        while (D_004C1284[i].p != t) {
            i++;
            if (i > D_004C1280) {
                return;
            }
        }
    } else {
        while (D_004C1284[i].p != t) {
            i++;
            if (i >= 32) {
                return;
            }
        }
    }
    if (D_004C1284[i].flag) {
        r = shadowLightCalcSource(i, a, b, c, t);
        if (r >= 0) {
            sh2shd_Draw_ShadowChar(t, p->unk1C, t->a, t->b, r, a, b, c);
        }
    } else {
        do {
            r = shadowLightCalcSource(i, a, b, c, t);
            if (r >= 0) {
                sh2shd_Draw_ShadowChar(t, p->unk1C, t->a, t->b, r, a, b, c);
            }
            if (D_004C1284[i].flag) {
                break;
            }
        } while (D_004C1284[i++].p == t);
    }
}
