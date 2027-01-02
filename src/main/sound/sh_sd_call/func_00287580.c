/* shSd3dAllStop (src/sound/sh_sd_call.c, beta debug symbols, exact) */
int shSdCallCheck();
void shSdWaitExcl();
void sd_3d_allstop();
void shSdSignalExcl();

void shSd3dAllStop(void) {
    if (shSdCallCheck(0) != 0) {
        shSdWaitExcl();
        sd_3d_allstop();
        shSdSignalExcl();
    }
}
