/* drawEnvGetParamC0: a name of ours, the original name is not known */
extern int Get_NowDrawEnvData();

int drawEnvGetParamC0(void) {
    return Get_NowDrawEnvData()+0xC0;
}
