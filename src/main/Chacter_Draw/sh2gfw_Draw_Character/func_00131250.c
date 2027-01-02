/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
#define F(e, t, o) (*(t *)((s8 *)(e) + (o)))
extern sh2gfw_ModelDraw_MAN D_0064FD90;
s32 sh2gfw_Thr_d1d2SyncKick(u32, s32, s32);
s32 d1cSend(u32);
void sh2_Model_SyncOT(u32 p) {
    sh2gfw_ModelDraw_MAN *w = &D_0064FD90;
    s32 r, i;
    if (w->TB_change_VU0num != 0) {
        for (i = -1; i < w->TB_change_VU0num - 1; i++) {
            s32 k = w->TB_change_VU1num + (w->TB_change_VU0num + i);
            u32 q = p & 0x0FFFFFFF;
            r = sh2gfw_Thr_d1d2SyncKick(q, w->chr_cid[k], w->chr_slotid[k]);
        }
    } else {
        r = d1cSend(p & 0x0FFFFFFF);
    }
    w->d1cid = r;
}
