/* defMain (src/movie/pss_main.c, beta debug symbols, exact) */
void switchThread();

void defMain(void) {
    for (;;) {
        switchThread();
    }
}
