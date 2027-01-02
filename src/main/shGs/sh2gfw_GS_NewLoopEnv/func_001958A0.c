/* sh2gfw_ChangeMask_ShadowFilter (src/shGs/sh2gfw_GS_NewLoopEnv.c, beta debug symbols, exact) */
#include "sh2_types.h"

void sh2gfw_setREF_gsctl(void *);

void sh2gfw_ChangeMask_ShadowFilter(shGsAllEnv *stdb, int mode, int pageno) {
    int page = stdb->loop3 * 2;

    switch (mode) {
    case 0:
        sh2gfw_setREF_gsctl(&stdb->StencilWork[page + pageno].gifad_normal);
        break;
    case 1:
        sh2gfw_setREF_gsctl(&stdb->StencilWork[page + pageno].gifad_mskalpha);
        break;
    default:
        sh2gfw_setREF_gsctl(&stdb->StencilWork[page + pageno].gifad_mskDalpha);
        break;
    }
}
