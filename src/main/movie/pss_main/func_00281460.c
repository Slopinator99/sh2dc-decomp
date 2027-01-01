/* switchThread (src/movie/pss_main.c, beta debug symbols, exact) */
extern void RotateThreadReadyQueue(int);

void switchThread(void) {
    RotateThreadReadyQueue(0x20);
}
