/* sh2gfw_Get_PKTADDR (src/GFW/sh2gfw_parse_and_packet.c, beta debug symbols, exact) */
extern char D_00E89900[];

char *sh2gfw_Get_PKTADDR(int a0) {
    return D_00E89900 + (a0 * 3 << 15);
}
