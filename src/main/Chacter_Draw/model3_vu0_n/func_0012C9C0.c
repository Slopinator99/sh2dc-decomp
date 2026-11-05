/* KickCalcPartPacket (src/Chacter_Draw/model3_vu0_n.c, beta debug symbols, exact) */
int ktVif0PkBufCurrent(void);
void ktVif0Send(int, int);

void KickCalcPartPacket(void) {
    ktVif0Send(ktVif0PkBufCurrent(), 1);
}
