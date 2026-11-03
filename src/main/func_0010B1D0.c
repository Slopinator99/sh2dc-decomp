/* PlayerCheckSetParameterPhase1 (src/Chacter/m3_play.c, beta debug symbols, align) */
extern unsigned char D_003FFCAC;
extern short D_003FFCAE;
extern short D_003FFCB0;
int PlayerCheckSideLine();
int PlayerSetSearchArea();
int PlayerCheckBothArmsAngle();
int PlayerGetTargetInfo();
int PlayerNowItemName();
int ItemWeaponShoot();
int ItemWeaponReload();

void PlayerCheckSetParameterPhase1(int a0) {
    int s0;
    int s1;
    int c1;
    int c2;
    int t1;
    int c3;
    int c4;
    int c5;
    int c6;
    int c7;
    c1 = PlayerCheckSideLine();
    c2 = PlayerSetSearchArea(a0);
    t1 = D_003FFCAC;
    c3 = PlayerNowItemName(t1);
    s1 = a0;
    s0 = c3;
    if (c3 == -1) goto L0010B248;
    c4 = ItemWeaponShoot(s0, 0);
    D_003FFCAE = c4;
    c5 = ItemWeaponReload(s0, 0);
    D_003FFCB0 = c5;
L0010B248:
    c6 = PlayerGetTargetInfo();
    c7 = PlayerCheckBothArmsAngle(s1);
    return;
}
