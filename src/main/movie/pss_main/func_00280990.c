/* pssSystemColdInit (src/movie/pss_main.c, beta debug symbols, exact) */
extern int D_01222E90;
extern int D_01222E94;
extern char audioDec[];
int pssAudioColdInit();

void pssSystemColdInit(void) {
    D_01222E90 = 0;
    D_01222E94 = 0;
    pssAudioColdInit(audioDec, 0x6000);
}
