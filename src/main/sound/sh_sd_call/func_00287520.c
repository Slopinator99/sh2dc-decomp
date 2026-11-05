/* shSd3dStop (src/sound/sh_sd_call.c, beta debug symbols, exact) */
int sd_3d_stop();
int shSdWaitExcl();
int shSdSignalExcl();
int func_002871F0();

void shSd3dStop(int a0) {
    int s0;
    int c1;
    int c2;
    int c3;
    int c4;
    c1 = func_002871F0(0);
    s0 = a0;
    if (c1 == 0) goto L00287560;
    c2 = shSdWaitExcl();
    c3 = sd_3d_stop(s0);
    c4 = shSdSignalExcl();
L00287560:
    return;
}
