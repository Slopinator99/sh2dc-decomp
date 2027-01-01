/* Data of src/Effect/ef_common.c. */
typedef float f32; typedef int s32;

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

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4;
V4 D_002D2C50 = { 19799.402f, -290.5385f, 61208.95f, 1.0f };
V4 D_002D2C60 = { 0.491818f, -0.790657f, -0.36466f, 0.0f };

typedef struct { V4 a, b; } V8;
V8 D_002D2C70 = { { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } };

typedef struct { int w[4]; } __attribute__((aligned(16))) Q;
Q D_002D2CB0 = { { 32768, 0x10000000, 14, 0 } };
