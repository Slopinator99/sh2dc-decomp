int TransFormTileNo(int a0) {
    int lo;
    int hi;
    int r;
    if (!(a0 & 0x8000)) {
    lo = a0 & 0xF;
    hi = a0 & 0xF0;
    if (lo >= 14 && 15 >= lo) lo = 0;
    else if (9 >= lo && lo >= 8) lo = 7;
    if (0xF0 >= hi && hi >= 0xE0) hi = 0;
    else if (hi >= 0x80 && 0x90 >= hi) hi = 0x70;
    r = lo | ((hi >> 4) << 3);
    if (r > 0x3F) r = 0x3F;
    } else {
        r = (a0 & 0xFF) | 0x100;
    }
    return r;
}
