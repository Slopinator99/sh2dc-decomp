int func_002871F0();
void shSdWaitExcl();
int sd_se_stop();
void shSdSignalExcl();

int shSdSeStop(int a0) {
    int r;

    if (func_002871F0() == 0) {
        return 0;
    }
    shSdWaitExcl(a0);
    r = sd_se_stop();
    shSdSignalExcl();
    return r;
}
