/* kari_init_colidata (src/Collision/kari_atari_allinit.c, beta debug symbols, exact) */
extern int D_004CA0D8;
extern int D_004CA0E0;
extern int CLDadr[];

void kari_init_colidata(void) {
    int i;

    D_004CA0D8 = 0;
    D_004CA0E0 = 0;
    for (i = 0; i < 16; i++) {
        CLDadr[i] = 0;
    }
}
