/* playerStatus3D: a name of ours, the original name is not known */
extern void PlayerUpdateStatus3D();
extern void PlayerUpdateStatusLower3D(int);
extern void PlayerUpdateStatusUpper3D(int);
extern void PlayerCheckAttack3D(int);
extern void PlayerUpdateStatusLower2nd3D(int);

void playerStatus3D(int p0) {
    PlayerUpdateStatus3D();
    PlayerUpdateStatusLower3D(p0);
    PlayerUpdateStatusUpper3D(p0);
    PlayerCheckAttack3D(p0);
    PlayerUpdateStatusLower2nd3D(p0);
}
