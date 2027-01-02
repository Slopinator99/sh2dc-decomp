/* CFLAGS: -O2,p */
#include "types.h"
#include "vector_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x10]; f32 unk10, unk14, unk18; } O;
extern f32 D_010F6C1C;
extern f32 D_010F6C20;
void shLensFlareMakeScreenPos(O *o, Vec4Xyzw *a, Vec4Xyzw *d, s32 n) {
    Vec4Xyzw p;
    f32 dz;
    f32 z = a->z;
    f32 cx, cy, cz;
    s32 h = n / 2;
    if (z > (f32)h) {
        p = *a;
    } else {
        dz = d->z;
        if (dz == 0.0f) {
            dz = 1.0f;
        }
        p.z = h;
        p.x = a->x + d->x * (p.z - z) / dz;
        p.y = a->y + d->y * (p.z - z) / dz;
    }
    cx = D_010F6C1C;
    cy = D_010F6C20;
    o->unk18 = p.z;
    o->unk10 = cx + p.x * (f32)n / p.z;
    o->unk14 = cy + p.y * (f32)n / p.z;
}
