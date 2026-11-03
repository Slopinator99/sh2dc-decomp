/* shSd3dAdrs (src/sound/sh_sd_call.c, beta debug symbols, exact) */
extern void shSdWaitExcl();
extern int sd_3d_adrs();
extern void shSdSignalExcl();

int shSd3dAdrs(void) {
    int t0;
    shSdWaitExcl();
    t0 = sd_3d_adrs();
    shSdSignalExcl();
    return t0;
}
