/* texPacketGetGiftagAddr: a name of ours, the original name is not known */
char *texPacketGetGiftagAddr(char *a0, int a1, int a2) {
    if (a2 == 0) {
        return a0 + a1 * 48 + 0xC0;
    }
    if (a2 == 1) {
        return a0 + a1 * 48 + 0xD0;
    }
    return a0 + 0x50;
}
