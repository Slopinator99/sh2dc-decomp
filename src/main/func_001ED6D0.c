/* gameIsSoundBusy: a name of ours, the original name is not known */
int shSdStat();

int gameIsSoundBusy(int a0) {
    int v = shSdStat();

    return (1 << ((v & 0xF0) >> 4)) & a0;
}
