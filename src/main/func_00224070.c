extern char *D_011F3300;

void func_00224070(void) {
    char *p;

    (D_011F3300 + 0x30000)[-0x4C86] = 0;
    p = D_011F3300 + 0x2B37D;
    *p = (*p + 1) % 16;
}
