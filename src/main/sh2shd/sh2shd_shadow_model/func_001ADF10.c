extern char D_01136780[], D_01136782[], D_01136784[], d_red_anim[];
int sh2shd_off_char_all_parts(unsigned short a0, short a1) {
    int i;
    for (i = 0; i < 2; i++) {
        if (a0 == *(unsigned short *)(D_01136780 + i * 48) && a1 == *(short *)(D_01136782 + i * 48)) break;
    }
    if (i >= 2) return 0;
    *(short *)(D_01136784 + i * 48) = 999;
    *(short *)(d_red_anim + i * 48) = -1;
    return 1;
}
