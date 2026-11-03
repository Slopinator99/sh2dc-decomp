extern void PlayerUpdateStatus2D();
extern void PlayerUpdateStatusLower2D(int);
extern void func_00117600(int);
extern void PlayerCheckAttack2D(int);
extern void func_00117620(int);

void func_00117C50(int p0) {
    PlayerUpdateStatus2D();
    PlayerUpdateStatusLower2D(p0);
    func_00117600(p0);
    PlayerCheckAttack2D(p0);
    func_00117620(p0);
}
