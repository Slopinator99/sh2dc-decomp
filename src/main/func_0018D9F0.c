extern int D_01144FB8;

int func_001A5010(void);

int func_0018D9F0(void) {
    if ((D_01144FB8 & 1) != 0 || func_001A5010() == 0) {
        return 0;
    }
    return 1;
}
