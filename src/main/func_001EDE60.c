extern void ConnectCharaWorkWeapon();
extern void func_001B3BD0();
extern void DataLoadMessage(int);

int func_001EDE60(void) {
    ConnectCharaWorkWeapon();
    func_001B3BD0();
    DataLoadMessage(0);
    DataLoadMessage(0x6);
    return 0x1;
}
