/* PlayerEventAnimeSetDirect: the original name, found by its place between known functions and by its code */
extern unsigned D_003FFC1C;
void PlayerEventAnimeSet();

void PlayerEventAnimeSetDirect(void) {
    PlayerEventAnimeSet();
    D_003FFC1C |= 0x80000000;
}
