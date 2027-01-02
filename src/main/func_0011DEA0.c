/* playerStatus3D: a name of ours, the original name is not known */
extern void PlayerUpdateStatus3D();
extern void PlayerUpdateStatusLower3D(int);
extern void playerUpperStatus3D(int);
extern void PlayerCheckAttack3D(int);
extern void playerLowerStatus3D(int);

void playerStatus3D(int p0) {
    PlayerUpdateStatus3D();
    PlayerUpdateStatusLower3D(p0);
    playerUpperStatus3D(p0);
    PlayerCheckAttack3D(p0);
    playerLowerStatus3D(p0);
}
