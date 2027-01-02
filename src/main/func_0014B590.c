/* enemyIsInRoomCC: a name of ours, the original name is not known */
extern int D_0058B2DC;

int RoomNameJms(void);

int enemyIsInRoomCC(void) {
    if ((D_0058B2DC & 4) != 0 && RoomNameJms() == 0xCC) {
        return 1;
    }
    return 0;
}
