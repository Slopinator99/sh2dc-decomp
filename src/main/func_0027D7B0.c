/* MoviePlayFromReady (src/movie/movie_main.c, beta debug symbols, exact) */
extern void pssSetControlData(int, int, int);

void MoviePlayFromReady(void) {
    pssSetControlData(0x2, 0, 0);
}
