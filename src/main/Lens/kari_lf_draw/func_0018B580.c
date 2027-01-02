/* CFLAGS: -O2,p */
#include "types.h"
#include "vector_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 x, y, z, w; } I4; typedef struct { f32 fl32_0, fl32_1, r, fl32_3, x10, x14; } Lf;
void shLensFlareSpriteAddPacketGif(void *, I4 *, I4 *, I4 *, Vec4Xyzw *, Vec4Xyzw *);
void shLensFlareDrawCommon(void *pk, Lf *lf, Vec4Xyzw *sc, I4 *base, Vec4Xyzw *s0, Vec4Xyzw *s1, f32 br, f32 vec, u16 z) {
    Vec4Xyzw st0;
    Vec4Xyzw st1;
    I4 col;
    I4 p[4];
    f32 rt;
    f32 r;
    st0 = *s0;
    st1 = *s1;
    r = lf->r;
    col.x = base->x * r;
    col.y = base->y * r;
    col.z = base->z * r;
    if (col.x > 255) {
        col.x = 255;
    }
    if (col.y > 255) {
        col.y = 255;
    }
    if (col.z > 255) {
        col.z = 255;
    }
    rt = br * ((3.0f + lf->r) / 4.0f);
    p[0].x = 16.0f * (sc->x + vec * (lf->x10 - sc->x) - rt);
    p[0].y = 16.0f * (sc->y + vec * (lf->x14 - sc->y) - (512.0f * rt / 448.0f));
    p[1].x = 16.0f * (rt + (sc->x + vec * (lf->x10 - sc->x)));
    p[1].y = 16.0f * ((512.0f * rt / 448.0f) + (sc->y + vec * (lf->x14 - sc->y)));
    p[0].z = p[1].z = z;
    shLensFlareSpriteAddPacketGif(pk, &col, &p[0], &p[1], &st0, &st1);
}
