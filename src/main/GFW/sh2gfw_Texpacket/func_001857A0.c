/* sh2gfw_Reset_TexBody (src/GFW/sh2gfw_Texpacket.c, beta debug symbols, exact) */
#include "common.h"

void sh2gfw_Reset_TexBody(void *p) {
    S32(p, 0x444) = S32(p, 0x28);
}
