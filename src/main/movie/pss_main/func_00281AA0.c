/* proceedAudio (src/movie/pss_main.c, beta debug symbols, exact) */
extern char audioDec[];
extern void audioDecSendToIOP(void *);

void proceedAudio(void) {
    audioDecSendToIOP((void *)audioDec);
}
