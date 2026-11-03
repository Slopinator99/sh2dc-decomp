/* sh2gfw_Change_TexBody (src/GFW/sh2gfw_Texpacket.c, beta debug symbols, exact) */
#include "common.h"

void sh2gfw_Change_TexBody(void *p, int v) {
    S32(p, 0x444) = v;
}
