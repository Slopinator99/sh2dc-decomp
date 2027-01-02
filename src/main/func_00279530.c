/* playerRequestEventAnimeHold: a name of ours, the original name is not known */
extern unsigned D_003FFC1C;
void playerRequestEventAnime();

void playerRequestEventAnimeHold(void) {
    playerRequestEventAnime();
    D_003FFC1C |= 0x80000000;
}
