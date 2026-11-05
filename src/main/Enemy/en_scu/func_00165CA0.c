/* enSCUCtrlEvent (src/Enemy/en_scu.c, beta debug symbols, exact) */
extern void enSCUAnimeExec();
extern void enMoveExec(int);

void enSCUCtrlEvent(int p0) {
    enSCUAnimeExec();
    enMoveExec(p0);
}
