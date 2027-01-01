/* Data of src/Effect/ef_common.c. */
typedef int s32;

void DrawBloodDrop();
void DrawBloodPool();
void DrawBloodSpray();
void DrawBrokenGlass();
void DrawFlame();
void DrawGunFire();
void DrawGunSmoke();
void DrawSmoke();
void EFCTDoCtrlDummy();

s32 D_002D2C20[12] = {
    (s32)EFCTDoCtrlDummy, (s32)DrawBloodSpray, (s32)DrawBloodDrop, (s32)DrawBloodPool, (s32)DrawGunFire,
    (s32)DrawGunSmoke, (s32)DrawBrokenGlass, (s32)DrawFlame, (s32)DrawSmoke, 0, 0, 0,
};
