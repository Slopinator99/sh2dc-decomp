/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
typedef struct { f32 a; f32 b; s8 pad[0x1C]; } Rev;
typedef struct { f32 b; s8 pad[0x20]; } Rev2;
extern Rev D_003C1364[];
extern Rev2 D_003C1368[];
void shBattleDamageRevise(f32 *out1, f32 *out2, s8 *sc, u8 *w) {
    s32 k;

    if (M2C_FIELD(sc, s32 *, 0x170) & 0x40) {
        *out1 = 0.0f;
    } else {
        k = w[0x32];
        switch (k) {
        case V2001(0x33, 0x2D):
            M2C_FIELD(sc, f32 *, 0x164) = -1.0f;
            *out1 = D_003C1364[w[0x32]].a;
            break;
        default:
            *out1 = D_003C1364[k].a;
            break;
        }
    }
    *out2 = D_003C1368[w[0x32]].b;
}
