/* shPadPortToIndex: a name of ours, the original name is not known */

extern int D_0117FD98;
int dbSwitchSysPadPort(void);

int shPadPortToIndex(int port) {
    if (port != 0) {
        if (port != 1 && dbSwitchSysPadPort() == 0) {
            return -1;
        }
        if (port != D_0117FD98 && dbSwitchSysPadPort() != 0) {
            return -1;
        }
        return 1;
    }
    return 0;
}
