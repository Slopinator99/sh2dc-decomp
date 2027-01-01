/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 p0, p4, a, s; } Fl; typedef struct { s32 p[3]; Fl *f; } Se; extern Se *D_0120DF10; extern s32 D_0120D9C0; s32 loadBgMem_CheckRequest(s32); void loadBgCAM_Replace(s32, s32, s32, s32); void loadBgCLD_Replace(s32, s32, s32, s32); void loadBgKG2_Replace(s32, s32, s32, s32); void loadBgMAP_Replace(s32, s32, s32, s32);
s32 loadBg2x2_ActivateRequestIndoor(s32 *mid4, s32 *req) {
    Se *se;
    s32 ret;
    Fl *f;
    s32 a;
    s32 i;
    s32 mid;
    s32 no;
    s32 s;

    f = 0;
    se = D_0120DF10;
    ret = loadBgMem_CheckRequest(D_0120D9C0);
    if (se) {
        f = se->f;
    }
    for (i = 0; i < 5; i++) {
        if (i == 4) {
            if (((mid4[0] >> 16) & 0xFFFF) == 5) {
                mid = mid4[3] + 1;
            } else {
                mid = 0;
            }
        } else {
            mid = mid4[i];
        }
        no = mid & 0xFFFF;
        if (se == 0 || *req == 0 || ret > 0 || no == 0) {
            if (i < 4) {
                loadBgCAM_Replace(i, 0, 0, 0);
            }
            if (i < 4) {
                loadBgCLD_Replace(i, 0, 0, 0);
            }
            if (i < 4) {
                loadBgKG2_Replace(i, 0, 0, 0);
            }
            loadBgMAP_Replace(i, 0, 0, 0);
            if (se) {
                f += 4;
            }
        } else {
            if (i < 4) {
                a = f[0].a;
                s = f[0].s;
                loadBgCAM_Replace(i, mid, s, a);
            }
            if (i < 4) {
                a = f[1].a;
                s = f[1].s;
                loadBgCLD_Replace(i, mid, s, a);
            }
            if (i < 4) {
                a = f[2].a;
                s = f[2].s;
                loadBgKG2_Replace(i, mid, s, a);
            }
            a = f[3].a;
            s = f[3].s;
            loadBgMAP_Replace(i, mid, s, a);
            f += 4;
        }
    }
    return ret;
}
