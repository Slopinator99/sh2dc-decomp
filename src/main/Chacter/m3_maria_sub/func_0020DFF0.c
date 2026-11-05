/* MariaCheckControl (src/Chacter/m3_maria_sub.c, beta debug symbols, exact) */
extern void MariaUpdateStatusInitial();
extern void MariaUpdateStatusExec(int);

void MariaCheckControl(int p0) {
    MariaUpdateStatusInitial();
    MariaUpdateStatusExec(p0);
}
