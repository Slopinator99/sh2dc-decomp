extern int D_0058B2DC;

int func_001B8E10(void);

int func_0014B590(void) {
    if ((D_0058B2DC & 4) != 0 && func_001B8E10() == 0xCC) {
        return 1;
    }
    return 0;
}
