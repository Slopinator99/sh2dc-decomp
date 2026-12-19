extern char D_01136780[], D_01136782[], D_01136784[], D_01136786[];
int func_001ADF10(unsigned short a0, short a1) {
    int i;
    for (i = 0; i < 2; i++) {
        if (a0 == *(unsigned short *)(D_01136780 + i * 48) && a1 == *(short *)(D_01136782 + i * 48)) break;
    }
    if (i >= 2) return 0;
    *(short *)(D_01136784 + i * 48) = 999;
    *(short *)(D_01136786 + i * 48) = -1;
    return 1;
}
