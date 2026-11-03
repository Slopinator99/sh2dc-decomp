extern int *D_003FF780;

int PlayerNowDemoEventMode(void) {
    return (D_003FF780[1] & 0x2000) ? 0 : 1;
}
