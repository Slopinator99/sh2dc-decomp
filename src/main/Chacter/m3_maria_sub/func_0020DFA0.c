/* MariaCheckSetParameterPhase2 (src/Chacter/m3_maria_sub.c, beta debug symbols, exact) */
extern void MariaCheckFootLine();
extern void MariaSetHitColumn(int);
extern void MariaCheckNeckAngle(int);

void MariaCheckSetParameterPhase2(int p0) {
    MariaCheckFootLine();
    MariaSetHitColumn(p0);
    MariaCheckNeckAngle(p0);
}
