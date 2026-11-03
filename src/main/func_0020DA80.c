/* MariaUpdateStatusExec (src/Chacter/m3_maria_sub.c, beta debug symbols, exact) */
extern void MariaUpdateStatusExecPhase1();
extern void MariaUpdateStatusExecPhase2(int);

void MariaUpdateStatusExec(int p0) {
    MariaUpdateStatusExecPhase1();
    MariaUpdateStatusExecPhase2(p0);
}
