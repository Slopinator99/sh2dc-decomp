/* shSd3dStop (src/sound/sh_sd_call.c, beta debug symbols, exact) */

int sdIsEnabled(int);
void sd_3d_stop(int);
void shSdWaitExcl(void);
void shSdSignalExcl(void);

void shSd3dStop(int i0) {
    if (sdIsEnabled(0) != 0) {
        shSdWaitExcl();
        sd_3d_stop(i0);
        shSdSignalExcl();
    }
}
