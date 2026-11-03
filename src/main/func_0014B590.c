extern int D_0058B2DC;

int RoomNameJms(void);

int func_0014B590(void) {
    if ((D_0058B2DC & 4) != 0 && RoomNameJms() == 0xCC) {
        return 1;
    }
    return 0;
}
