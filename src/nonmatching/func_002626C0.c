int loadBg2x2_GetIndoorRoomSection(int a0) {
    int r = a0 & 1;

    if (a0 == 0x1D) {
        r ^= 1;
    } else {
    }
    return r;
}
