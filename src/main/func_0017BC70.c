/* stageIsFogDark: a name of ours, the original name is not known */

extern unsigned int D_011377CC;
unsigned int *drawEnvGetCurrent(void);

int stageIsFogDark(void) {
    int id = *drawEnvGetCurrent();

    if ((id >> 16 == 2 || id >> 16 == 3) && (D_011377CC >> 27) & 1) {
        return 1;
    }
    return 0;
}
