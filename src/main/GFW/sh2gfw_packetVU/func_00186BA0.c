/* sh2gfw_set_GSREGS2Vu (src/GFW/sh2gfw_packetVU.c, beta debug symbols, exact) */
#include "sh2_types.h"

extern Q_WORDDATA D_002D6AC0, D_002D6A80, D_002D6A60, D_002D6720, D_002D6700;

void sh2gfw_set_GSREGS2Vu(sh2gfw_VU_PARMS *vupam) {
    vupam->Frame_mskRGB = D_002D6AC0;
    vupam->Frame_mskALPHA = D_002D6A80;
    vupam->Frame_mskNORMAL = D_002D6A60;
    vupam->mskZ = D_002D6720;
    vupam->unmskZ = D_002D6700;
}
