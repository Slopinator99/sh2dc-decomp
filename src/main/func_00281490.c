/* isAudioOK (src/movie/pss_main.c, beta debug symbols, exact) */
extern int D_003A7E80;
extern char audioDec[];
int audioDecIsPreset();

int isAudioOK(void) {
    if (D_003A7E80 != 0) {
        return audioDecIsPreset(audioDec);
    }
    return 1;
}
