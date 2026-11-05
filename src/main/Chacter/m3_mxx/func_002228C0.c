/* HumanMXXInit (src/Chacter/m3_mxx.c, beta debug symbols, exact) */
int SCAnimeTypeSwitch();

int HumanMXXInit(int a0) {
    *(short *)(a0 + 16) = 0x10a;
    SCAnimeTypeSwitch(a0, 0);
    return 0;
}
