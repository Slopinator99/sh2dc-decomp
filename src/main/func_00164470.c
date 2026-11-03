/* enREDCtrlOnlyWalk (src/Enemy/en_red.c, beta debug symbols, align) */
void enREDAnimeSet();
void enREDGetWalkSpeed();

void enREDCtrlOnlyWalk(char *a0) {
    if (a0[3] == 0) {
        enREDAnimeSet(a0, 1);
        enREDGetWalkSpeed(a0);
    }
}
