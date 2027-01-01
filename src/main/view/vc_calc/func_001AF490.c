/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
void vcConvertCamFile(_VC_ROAD_DATA *p) {
    for (; !(p->flags & 1); p++) {
        p->kind_id <<= 16;
        p->kind_id >>= 16;
        if (p->ofs_watch_hy == 10000.0f) {
            p->ofs_watch_hy = -300.0f;
        } else if (p->ofs_watch_hy == 10001.0f) {
            p->ofs_watch_hy = -375.0f;
        } else if (p->ofs_watch_hy == 10002.0f) {
            p->ofs_watch_hy = -600.0f;
        }
        if (!p->projection) {
            p->projection = 448.0f;
        } else if (p->projection == 10001.0f) {
            p->projection = 384.0f;
        }
        if (p->trace_btm_hy == 10000.0f) {
            p->trace_btm_hy = -300.0f;
        } else if (p->trace_btm_hy == 10001.0f) {
            p->trace_btm_hy = -150.0f;
        } else if (p->trace_btm_hy == 10002.0f) {
            p->trace_btm_hy = 150.0f;
        }
        switch (p->cam_mv_type) {
        case 0:
            if (p->tmp.chs.ofs_hy == 10000.0f) {
                p->tmp.chs.ofs_hy = -500.0f;
            }
            if (p->tmp.chs.ofs_hy == 10001.0f) {
                p->tmp.chs.ofs_hy = -125.0f;
            }
            break;
        case 2:
            if (p->tmp.chs.ofs_hy == 10000.0f) {
                p->tmp.chs.ofs_hy = -0.5235988f;
            }
            break;
        }
    }
}
