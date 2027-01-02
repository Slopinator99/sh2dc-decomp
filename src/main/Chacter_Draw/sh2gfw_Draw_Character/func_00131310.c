/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
#define F(e, t, o) (*(t *)((s8 *)(e) + (o)))
extern sh2gfw_ModelDraw_MAN D_0064FD90;
extern u32 dummy_OTFake_packet[];
s32 sh2gfw_Thr_d1d2SyncKick(u32 *, s32, s32);
s32 sh2_Model_DummySyncOT(void) {
    sh2gfw_ModelDraw_MAN *w = &D_0064FD90;
    u32 *p = (u32 *)(((u32)dummy_OTFake_packet & 0x0FFFFFFF) | 0x20000000);
    s32 r, i;
    p[0] = 0x10000002;
    p[1] = 0;
    p[2] = 0x11000000;
    p[3] = 0x50000002;
    p[7] = 0;
    p[6] = 0xE;
    p[5] = 0x10000000;
    p[4] = 0x8001;
    *(u64 *)&p[10] = 0x3F;
    *(u64 *)&p[8] = 0;
    p[12] = 0x70000000;
    p[13] = 0;
    *(u64 *)&p[14] = 0;
    if (w->TB_change_VU0num != 0) {
        for (i = -1; i < w->TB_change_VU0num - 1; i++) {
            s32 k = w->TB_change_VU1num + (w->TB_change_VU0num + i);
            void *q = dummy_OTFake_packet;
            r = sh2gfw_Thr_d1d2SyncKick(q, w->chr_cid[k], w->chr_slotid[k]);
        }
        w->d1cid = r;
    }
    return w->d1cid;
}
