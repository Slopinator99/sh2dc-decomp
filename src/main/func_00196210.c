/* CFLAGS: -O2,p */
/* shGsSetDefTBuffDispEnv: the original name, found by its place between known functions and by its code */
#include "types.h"
typedef int u128 __attribute__((mode(TI)));
typedef struct { u64 pmode, smode2; union { u64 d; struct { u32 lo; u32 dbx : 11; u32 dby : 11; u32 pad : 10; } b; } dispfb; s64 display; u64 bgcolor; } Dv;
s16 *sceGsGetGParam(void); void wrapPrintf(void *);
void shGsSetDefTBuffDispEnv(Dv *p, s16 psm, s16 w, s16 h, s16 dx, s16 dy) {
    if (w % 64) {
        wrapPrintf("sceGsSetDefDispEnv:The value of w is incorrect\n");
        return;
    }
    p->pmode = 0x66;
    if (sceGsGetGParam()[0]) {
        if (sceGsGetGParam()[2]) {
            p->smode2 = 3;
        } else {
            p->smode2 = 1;
        }
    } else {
        p->smode2 = 2;
    }
    if (sceGsGetGParam()[1] == 2) {
        p->dispfb.d = (((s64)psm & 0xF) << 15) | ((s64)((w >> 6) & 0x3F) << 9);
        p->dispfb.b.dby = 32;
    } else {
        p->dispfb.d = (((s64)psm & 0xF) << 15) | ((s64)((w >> 6) & 0x3F) << 9);
        p->dispfb.b.dby = 0;
    }
    if (sceGsGetGParam()[1] == 2) {
        if (sceGsGetGParam()[0] == 1) {
            p->display = ((s64)((h - 0x40) * 2 - 1) << 44) | ((s64)((w + 0x9FF) / w - 1) << 23) | (((s64)(dx * (0xA00 / w)) + 0x28C) & 0xFFF) | ((s64)((dy + 0x32) & 0xFFF) << 12) | ((s64)0x9FF << 32);
        } else {
            p->display = ((s64)((w + 0x9FF) / w - 1) << 23) | ((s64)(h - 1) << 44) | (((s64)(dx * (0xA00 / w)) + 0x28C) & 0xFFF) | ((s64)((dy + 0x19) & 0xFFF) << 12) | ((s64)0x9FF << 32);
        }
    } else {
        if (sceGsGetGParam()[0] == 1) {
            p->display = (s64)(dx + 0x290) | ((s64)(dy + 0x48) << 12) | ((s64)((w + 0x9FF) / w - 1) << 23) | ((s64)(w * ((w + 0x9FF) / w) - 1) << 32) | ((s64)(h - 1) << 44);
        } else {
            p->display = (s64)(dx + 0x290) | ((s64)(dy + 0x24) << 12) | ((s64)((w + 0x9FF) / w - 1) << 23) | ((s64)(w * ((w + 0x9FF) / w) - 1) << 32) | ((s64)(h - 1) << 44);
        }
    }
    p->bgcolor = 0;
}
