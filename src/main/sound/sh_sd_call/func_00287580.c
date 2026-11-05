/* shSd3dAllStop (src/sound/sh_sd_call.c, beta debug symbols, exact) */
int func_002871F0();
void shSdWaitExcl();
void sd_3d_allstop();
void shSdSignalExcl();

void shSd3dAllStop(void) {
    if (func_002871F0(0) != 0) {
        shSdWaitExcl();
        sd_3d_allstop();
        shSdSignalExcl();
    }
}
