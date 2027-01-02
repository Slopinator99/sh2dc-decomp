/* playerStatus2D: a name of ours, the original name is not known */
extern void PlayerUpdateStatus2D();
extern void PlayerUpdateStatusLower2D(int);
extern void PlayerUpdateStatusUpper2D(int);
extern void PlayerCheckAttack2D(int);
extern void PlayerUpdateStatusLower2nd2D(int);

void playerStatus2D(int p0) {
    PlayerUpdateStatus2D();
    PlayerUpdateStatusLower2D(p0);
    PlayerUpdateStatusUpper2D(p0);
    PlayerCheckAttack2D(p0);
    PlayerUpdateStatusLower2nd2D(p0);
}
