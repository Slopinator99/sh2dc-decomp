/* sh2gfw_GetVuKick_Addr2 (src/GFW/sh2gfw_packetVU.c, beta debug symbols, exact) */
extern unsigned short D_002D6EF8[][8];

unsigned short sh2gfw_GetVuKick_Addr2(int a0) {
    return D_002D6EF8[a0 >> 1][0];
}
