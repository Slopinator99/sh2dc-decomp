/* enemyIsInRoomCC: a name of ours, the original name is not known */
extern int enLocalWork_Status;

int RoomNameJms(void);

int enemyIsInRoomCC(void) {
    if ((enLocalWork_Status & 4) != 0 && RoomNameJms() == 0xCC) {
        return 1;
    }
    return 0;
}
