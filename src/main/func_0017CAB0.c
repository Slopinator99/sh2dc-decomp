/* drawIsLightRoom: a name of ours, the original name is not known */
int *drawEnvGetCurrent(void);

int drawIsLightRoom(void) {
    switch (*drawEnvGetCurrent()) {
    case 0x100045:
    case 0x100011:
        return 0;
    }
    return 1;
}
