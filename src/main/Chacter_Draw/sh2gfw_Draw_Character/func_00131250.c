/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
#define F(e, t, o) (*(t *)((s8 *)(e) + (o)))
typedef struct { s8 p0[0x24]; u16 unk24; s8 p1[0x12]; u16 unk38; s8 p2[0xA]; s32 unk44[6]; s32 unk5C[6]; s32 unk74; } W;
extern W D_0064FD90;
s32 sh2gfw_Thr_d1d2SyncKick(u32, s32, s32);
s32 d1cSend(u32);
void sh2_Model_SyncOT(u32 p) {
    W *w = &D_0064FD90;
    s32 r, i;
    if (w->unk38 != 0) {
        for (i = -1; i < w->unk38 - 1; i++) {
            s32 k = w->unk24 + (w->unk38 + i);
            u32 q = p & 0x0FFFFFFF;
            r = sh2gfw_Thr_d1d2SyncKick(q, w->unk5C[k], w->unk44[k]);
        }
    } else {
        r = d1cSend(p & 0x0FFFFFFF);
    }
    w->unk74 = r;
}
