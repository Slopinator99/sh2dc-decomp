extern char D_01136780[], D_01136782[], D_01136784[];
int sh2shd_add_char_to_shadow_off_work(short a0, short a1) {
    int i;
    for (i = 0; i < 2; i++) {
        if (*(unsigned short *)(D_01136780 + i * 48) == 0) break;
        if (*(short *)(D_01136782 + i * 48) == -1) break;
    }
    if (i > 1) return 0;
    *(short *)(D_01136780 + i * 48) = a0;
    *(short *)(D_01136782 + i * 48) = a1;
    *(short *)(D_01136784 + i * 48) = -1;
    return 1;
}
