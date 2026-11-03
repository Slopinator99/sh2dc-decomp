/* sh2gfw_ChangeMask_ShadowFilter (src/shGs/sh2gfw_GS_NewLoopEnv.c, beta debug symbols, exact) */
void func_00181F90();

void func_001958A0(char *a0, int a1, int a2) {
    int v = *(int *)(a0 + 0xC) * 2;

    switch (a1) {
    case 0:
        func_00181F90(a0 + (v + a2) * 192 + 0x11F0);
        break;
    case 1:
        func_00181F90(a0 + (v + a2) * 192 + 0x1210);
        break;
    default:
        func_00181F90(a0 + (v + a2) * 192 + 0x1230);
        break;
    }
}
