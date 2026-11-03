extern int D_01144FB8;

int vcRetCamMvSmoothF(void);

int func_0018D9F0(void) {
    if ((D_01144FB8 & 1) != 0 || vcRetCamMvSmoothF() == 0) {
        return 0;
    }
    return 1;
}
