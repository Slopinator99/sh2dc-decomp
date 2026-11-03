/* MovieCheckSleep (src/movie/movie_main.c, beta debug symbols, exact) */
int pssGetPssStatus();

int MovieCheckSleep(void) {
    return pssGetPssStatus() == 0;
}
