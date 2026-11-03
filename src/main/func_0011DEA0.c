extern void PlayerUpdateStatus3D();
extern void PlayerUpdateStatusLower3D(int);
extern void func_0011DB30(int);
extern void PlayerCheckAttack3D(int);
extern void func_0011DE60(int);

void func_0011DEA0(int p0) {
    PlayerUpdateStatus3D();
    PlayerUpdateStatusLower3D(p0);
    func_0011DB30(p0);
    PlayerCheckAttack3D(p0);
    func_0011DE60(p0);
}
