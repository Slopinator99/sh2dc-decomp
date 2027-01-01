/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on
typedef struct { __int128 v; } Q16;
typedef struct { f32 x, y, z, w; } V4;
extern volatile s32 D_3FF780;
#define PLF(o) (*(f32 *)(D_3FF780 + (o)))
extern f32 D_01F25B00;
extern volatile u32 D_11377F4;
extern Q16 D_01F25AF0;
s32 RoomNameJms(void);
f32 shGetDT(void);
f32 shRandF(void);
int SeCallPos(int sd_no, float volume, V4 *pos, int status);

/* The clamp is inline asm (mwcc never emits max.s/min.s). SeCallPos's pointer parameter has the argument's own type:
   an implicit conversion to void * moves the a1 setup before the f12 copy. */
void func_01F255A0(void) {
    s32 n;
    V4 pos;
    Q16 q;
    Q16 *p;
    Q16 *s;

    n = RoomNameJms();
    if (n == 0x5D) {
        D_01F25B00 -= shGetDT();
        if (D_01F25B00 < 0.0f) {
            f32 t;
            f32 one;
            f32 lo;
            f32 r;

            pos.x = -11520.0f + 2500.0f * shRandF() - 1250.0f;
            pos.y = 42670.0f;
            pos.z = 40151.7f + 2500.0f * shRandF() - 1250.0f;
            pos.w = 0.0f;
            lo = (35000.0f - PLF(0x24)) / 35000.0f;
            one = 1.0f;
            t = one - lo;
            lo = 0.2f;
            asm {
                max.s t, t, lo
                min.s t, one, t
            }
            SeCallPos(0x9C73, t, &pos, 6);
            r = shRandF();
            D_01F25B00 = 1.5f + (2.0f + 12.5f * (1.0f - t)) * r;
        }
    } else if (n == 0x5C) {
        if (!((D_11377F4 >> 7) & 1) && !(PLF(0x20) <= -19600.0f)) {
            s = &D_01F25AF0;
            *(p = &q) = *s;
            SeCallPos(0x4982, 1.0f, (V4 *)p, 8);
            D_11377F4 |= 0x80;
        }
    }
}
