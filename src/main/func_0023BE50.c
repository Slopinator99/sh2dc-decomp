/* HumanRPJMSInit (src/Chacter/m3_rpjames.c, beta debug symbols, exact) */
int SCAnimeTypeSwitch();

int HumanRPJMSInit(int a0) {
    SCAnimeTypeSwitch(a0, 1);
    *(int *)(a0 + 24) = 1;
    return 0;
}
