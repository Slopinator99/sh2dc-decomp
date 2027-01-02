/* roomConnectStep: a name of ours, the original name is not known */
extern void ConnectCharaWorkWeapon();
extern void LightSpotOnOffSet();
extern void DataLoadMessage(int);

int roomConnectStep(void) {
    ConnectCharaWorkWeapon();
    LightSpotOnOffSet();
    DataLoadMessage(0);
    DataLoadMessage(0x6);
    return 0x1;
}
