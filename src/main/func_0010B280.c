/* PlayerCheckSetParameterPhase2 (src/Chacter/m3_play.c, beta debug symbols, align) */
extern void PlayerCheckFootLine();
extern void PlayerSetHitColumn(int);
extern void PlayerCheckNeckAngle(int);
extern void PlayerCheckBodyAngle(int);

void PlayerCheckSetParameterPhase2(int p0) {
    PlayerCheckFootLine();
    PlayerSetHitColumn(p0);
    PlayerCheckNeckAngle(p0);
    PlayerCheckBodyAngle(p0);
}
