/* drawEnvGetFlashlightState: a name of ours, the original name is not known */
char *Get_NowDrawEnvData();

int drawEnvGetFlashlightState(void) {
    return Get_NowDrawEnvData()[8];
}
