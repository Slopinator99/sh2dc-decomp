extern char D_01136670[];
extern char D_01136672[];
int sh2shd_add_map_to_shadow_off_work(int a0) {
    int i;
    for (i = 0; i < 4; i++) {
        if ((short)a0 == *(short *)(D_01136670 + i * 66)) return 1;
        if (*(short *)(D_01136670 + i * 66) == -1) break;
    }
    if (i > 4) return 0;
    *(short *)(D_01136670 + i * 66) = a0;
    *(short *)(D_01136672 + i * 66) = -1;
    return 1;
}
