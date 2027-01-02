/* playerStatus2D: a name of ours, the original name is not known */
extern void PlayerUpdateStatus2D();
extern void PlayerUpdateStatusLower2D(int);
extern void playerUpperStatus2D(int);
extern void PlayerCheckAttack2D(int);
extern void playerLowerStatus2D(int);

void playerStatus2D(int p0) {
    PlayerUpdateStatus2D();
    PlayerUpdateStatusLower2D(p0);
    playerUpperStatus2D(p0);
    PlayerCheckAttack2D(p0);
    playerLowerStatus2D(p0);
}
