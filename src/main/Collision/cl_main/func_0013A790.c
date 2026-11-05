/* clCheckHitGunWeaponThrust (src/Collision/cl_main.c, beta debug symbols, exact) */
extern int D_004C5910;
extern void clCheckHitThrustGunVector(void);

void clCheckHitGunWeaponThrust(void) {
    D_004C5910 = 0;
    clCheckHitThrustGunVector();
}
