/* MovieInit (src/movie/movie_main.c, beta debug symbols, exact) */
extern int D_01221E78;
extern int D_01221E70;
int pssSystemColdInit();

void MovieInit(void) {
    pssSystemColdInit();
    D_01221E78 = 0;
    D_01221E70 = 0;
}
