/* CFLAGS: -O2,p */
/* fogSetLocalPosV (src/Fog/fog.c, beta debug symbols, fill) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned short u16; typedef float f32;
extern f32 D_005BA310[4];
extern f32 D_005BA330[4];
extern f32 D_005BA340[4];
extern f32 D_005BA3C8;
extern f32 D_005BA3E0;
extern s8 D_005BA3F2;
extern u16 D_005BA3F8;

void fogSetLocalPosV(void) {
    f32 *tmp = (f32 *)0x70003FF0;
    f32 *pos = (f32 *)0x70003FE0;
    f32 len;
    f32 d;

    vuSub(tmp, D_005BA330, D_005BA310);
    len = vuLength(tmp);
    if (D_005BA3F8 & 0x20) {
        vuCopy(pos, D_005BA340);
        d = tmp[0] / fpAbs(tmp[2]);
    }
#if !(defined(VERSION_2001) && !defined(VERSION_PAL))
    if (D_005BA3F8 & 0x800) {
        vuCopy(pos, D_005BA340);
        d = tmp[2] / fpAbs(tmp[0]);
    }
#endif
    if (len > 2000.0f) {
        vuScale(tmp, tmp, 2000.0f / len);
        vuAdd(D_005BA340, D_005BA310, tmp);
    } else {
        vuCopy(D_005BA340, D_005BA330);
        if (D_005BA3F2) {
            D_005BA340[1] = D_005BA3E0;
        }
    }
    if (D_005BA3F8 & 0x20) {
        f32 lim = D_005BA3C8;

        d *= pos[2] - D_005BA330[2];
        if (d > lim) {
            d = lim;
        }
        if (d < -lim) {
            d = -lim;
        }
        D_005BA340[0] += d;
        D_005BA340[1] = pos[1];
        D_005BA340[2] = pos[2];
    }
#if !(defined(VERSION_2001) && !defined(VERSION_PAL))
    if (D_005BA3F8 & 0x800) {
        f32 lim = D_005BA3C8;

        d *= pos[0] - D_005BA330[0];
        if (d > lim) {
            d = lim;
        }
        if (d < -lim) {
            d = -lim;
        }
        D_005BA340[0] = pos[0];
        D_005BA340[1] = pos[1];
        D_005BA340[2] += d;
    }
#endif
}
