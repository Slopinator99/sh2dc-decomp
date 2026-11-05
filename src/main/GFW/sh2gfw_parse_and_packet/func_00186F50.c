/* sh2gfw_Get_BTADDR (src/GFW/sh2gfw_parse_and_packet.c, beta debug symbols, exact) */
extern char D_00F01900[];

char *sh2gfw_Get_BTADDR(int a0) {
    return D_00F01900 + (a0 << 14);
}
