/* EvSubMovieEnd (src/Event/event_sub.c, beta debug symbols, align) */
extern int D_01101BA8;

void sh2gfw_Reset_FilterCommand(void);

void EvSubMovieEnd(void) {
    D_01101BA8 = 1;
    sh2gfw_Reset_FilterCommand();
}
