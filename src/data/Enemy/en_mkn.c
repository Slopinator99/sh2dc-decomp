/* Data of src/Enemy/en_mkn.c. */
typedef float f32; typedef short s16; typedef signed char s8;

void enDummyCtrl();
void enMKNCtrlAround();
void enMKNCtrlAttack();
void enMKNCtrlAutomatic();
void enMKNCtrlChase();
void enMKNCtrlConfuse();
void enMKNCtrlDamage();
void enMKNCtrlDown();
void enMKNCtrlEvent();
void enMKNCtrlGoPlayable();
void enMKNCtrlHand();
void enMKNCtrlMannequin();
void enMKNCtrlMannequin2();
void enMKNCtrlPrecaution();
void enMKNCtrlSleep();
void enMKNCtrlWaitFall();
void enMKNCtrlWaitJump();
void enMKNCtrlWander();
void enWaitRegenerate();
void func_00148230();

s8 D_002D3660[128] = {
    -19, 19, 0, 0, -18, 19, 1, 0, -19, 19, 1, 0, -17, 19, 0, 0, -16, 19, 0, 0, -15, 19, 0, 0, -14, 19, 0, 0, -13, 19,
    0, 0, -12, 19, 0, 0, -11, 19, 0, 0, -10, 19, 0, 0, -9, 19, 0, 0, -8, 19, 0, 0, -15, 19, 0, 0, -7, 19, 0, 0, -6,
    19, 0, 0, -5, 19, 0, 0, -4, 19, 0, 0, -3, 19, 0, 0, -2, 19, 0, 0, -1, 19, 0, 0, 0, 20, 0, 0, 2, 20, 0, 0, 1, 20,
    0, 0, 6, 20, 1, 0, 5, 20, 1, 0, 14, 20, 0, 0, 13, 20, 0, 0, 9, 20, 0, 0, 10, 20, 0, 0, 11, 20, 0, 0, 12, 20, 0, 0,
};

f32 D_002D36E0[14] = {
    5000.0f, 3000.0f, 3000.0f, 900.0f, 1.0471976f, 0.0f, 750.0f, 1000.0f, 1500.0f, 1500.0f, 1100.0f, 0.0f, 0.0f,
    0.2617994f,
};

typedef struct { void (*f[7])(s8 *); } Tbl;
Tbl D_002D3760 = { { (void *)enDummyCtrl, (void *)enMKNCtrlAutomatic, (void *)enMKNCtrlSleep, (void *)enMKNCtrlGoPlayable, (void *)enMKNCtrlEvent, (void *)enMKNCtrlHand, (void *)enWaitRegenerate } };

typedef struct { void * f[13]; } TB;
TB D_002D3780 = { { (void *)enMKNCtrlMannequin, (void *)enMKNCtrlMannequin2, (void *)enMKNCtrlWaitFall, (void *)enMKNCtrlWaitJump, (void *)enMKNCtrlWander, (void *)enMKNCtrlPrecaution, (void *)enMKNCtrlChase, (void *)enMKNCtrlAround, (void *)enMKNCtrlAttack, (void *)enMKNCtrlDamage, (void *)enMKNCtrlConfuse, (void *)enMKNCtrlDown, (void *)func_00148230 } };

typedef struct { s16 v[5]; } S16x5;
S16x5 D_002D37C8 = { { 0, 10, 30, 60, 100 } };

typedef struct { f32 a[5]; } T5;
T5 D_002D37E0 = { { 0.7f, 0.8f, 1.0f, 1.4f, 1.5f } };

typedef struct { float f[5]; } F5;
F5 D_002D3800 = { { 0.4f, 0.5f, 0.8f, 0.9f, 1.0f } };
F5 D_002D3820 = { { 0.0f, 0.0f, 0.2f, 0.6f, 1.0f } };
f32 D_002D3840[8] = { 0.5f, 0.8f, 1.0f, 1.2f, 1.5f, 0.0f, 0.0f, 0.0f };
F5 D_002D3860 = { { 0.5f, 0.8f, 1.0f, 1.2f, 1.5f } };

typedef struct { short s[5]; } H5;
H5 D_002D3878 = { { 900, 500, 400, 300, 240 } };

f32 D_002D3900[15] = {
    4000.0f, 4000.0f, 3000.0f, 1000.0f, 1.3962634f, 500.0f, 750.0f, 1200.0f, 1500.0f, 1500.0f, 1500.0f, 900.0f, 0.0f,
    0.08726646f, 0.5235988f,
};
