extern char D_01136780[], D_01136782[], D_01136784[];
extern char D_01136670[], D_01136672[];
void sh2shd_reset_shadow_off_work(void) {
    int i;
    int j;
    for (i = 0; i < 2; i++) {
        *(short *)(D_01136780 + i * 48) = 0;
        *(short *)(D_01136782 + i * 48) = -1;
        for (j = 0; j < 0x16; j++) *(short *)(j * 2 + (D_01136784 + i * 48)) = -1;
    }
    for (i = 0; i < 4; i++) {
        *(short *)(D_01136670 + i * 66) = -1;
        for (j = 0; j < 0x20; j++) *(short *)(j * 2 + (D_01136672 + i * 66)) = -1;
    }
}
