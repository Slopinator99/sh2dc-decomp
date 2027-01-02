/* Data of src/Effect/ef_common.c. */
#include "types.h"
#include "sh2_types.h"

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
V8 shTskTaskListTop = { { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 0.0f } };

Q_WORDDATA D_002D2CB0 = { { 32768, 0x10000000, 14, 0 } };

/* Types of these: from the code that uses them. */
Q_WORDDATA D_002D2C90 = { { 0, 0x14000000, 0, 0 } };
Q_WORDDATA D_002D2CA0 = { { 32768, 0x10000000, 14, 0 } };
