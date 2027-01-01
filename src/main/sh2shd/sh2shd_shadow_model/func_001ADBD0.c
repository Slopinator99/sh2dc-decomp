extern char D_01136670[], D_01136672[], D_01136674[];
int sh2shd_off_obj(int a0, int a1) {
    int i;
    int j;
    for (i = 0; i < 4; i++) {
        if ((short)a0 == *(short *)(D_01136670 + i * 66)) break;
    }
    for (j = 0; j < 0x20; j++) {
        if ((short)a1 == (*(short *)(j * 2 + (D_01136672 + i * 66)))) return 1;
        if ((*(short *)(j * 2 + (D_01136672 + i * 66))) == -1) break;
    }
    (*(short *)(j * 2 + (D_01136672 + i * 66))) = a1;
    if (0x1F > j) (*(short *)(j * 2 + (D_01136674 + i * 66))) = -1;
    return 1;
}
