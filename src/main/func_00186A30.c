/* sh2gfw_GetVuKick_Addr (src/GFW/sh2gfw_packetVU.c, beta debug symbols, exact) */
extern char D_002D6EF6[];

unsigned short func_00186A30(int a) {
    return *(unsigned short *)(D_002D6EF6 + (a >> 1) * 16);
}
